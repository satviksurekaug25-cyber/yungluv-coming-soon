window.addEventListener("load", () => {
  const background = document.querySelector(".background");

  // Show background after logo animation
  setTimeout(() => {
    background.classList.add("show");
  }, 4200);
});
