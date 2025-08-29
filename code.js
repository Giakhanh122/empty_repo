function changeColor() {
      let textElement = document.getElementById("text");
      // Đổi màu ngẫu nhiên
      let colors = ["red", "blue", "green", "purple", "orange"];
      let randomColor = colors[Math.floor(Math.random() * colors.length)];
      textElement.style.color = randomColor;
}