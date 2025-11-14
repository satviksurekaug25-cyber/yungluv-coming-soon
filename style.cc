* {
  margin: 0;
  padding: 0;
  box-sizing: border-box;
}

body, html {
  width: 100%;
  height: 100%;
  overflow: hidden;
  background-color: black;
  font-family: 'Poppins', sans-serif;
}

.container {
  width: 100%;
  height: 100%;
  position: relative;
}

/* LOGO ANIMATION */
.logo {
  position: absolute;
  top: 50%;
  left: 50%;
  width: 300px;
  height: auto;
  transform: translate(-50%, -50%) scale(1) rotateY(0deg);
  opacity: 0;
  animation: logoAnimation 4.5s ease-in-out forwards;
  z-index: 2;
  image-rendering: high-quality;
}

@keyframes logoAnimation {
  0% {
    opacity: 0;
    transform: translate(-50%, -50%) scale(0.7) rotateY(0deg);
  }
  30% {
    opacity: 1;
    transform: translate(-50%, -50%) scale(1.1) rotateY(180deg);
  }
  70% {
    opacity: 1;
    transform: translate(-50%, -50%) scale(1.2) rotateY(360deg);
  }
  100% {
    opacity: 0;
    transform: translate(-50%, -50%) scale(1.3) rotateY(360deg);
  }
}

/* BACKGROUND TRANSITION */
.background {
  position: absolute;
  top: 0;
  left: 0;
  width: 100%;
  height: 100%;
  opacity: 0;
  transition: opacity 2.5s ease-in-out;
  z-index: 1;
}

.background.show {
  opacity: 1;
}

.bg-image {
  width: 100%;
  height: 100%;
  object-fit: cover;
  filter: brightness(0.9);
  transition: transform 10s ease-in-out;
}

.background.show .bg-image {
  transform: scale(1.05);
}

/* COMING SOON TEXT */
.coming-soon {
  position: absolute;
  top: 50%;
  left: 50%;
  transform: translate(-50%, -50%);
  color: white;
  font-size: 3.5em;
  letter-spacing: 4px;
  opacity: 0;
  animation: fadeInText 2.5s ease-in-out forwards;
  animation-delay: 5s;
}

@keyframes fadeInText {
  from {
    opacity: 0;
    transform: translate(-50%, -40%);
  }
  to {
    opacity: 1;
    transform: translate(-50%, -50%);
  }
}
