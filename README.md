# cpp-practice

C/C++ 练习目录。每次学习写一段小代码就用 git 提交一次。

## hello.cpp 练习步骤

1. 按右上角 **▶ 播放键**（或 `Ctrl+Alt+N`）—— Code Runner 调 g++ 编译，终端输出 `sum = 6`
2. 按 **F5** 第一次会问选 "C++ (GDB/LLDB)"，自动生成 launch.json
3. 在 `return a + b;` 那一行号左边点一下 → 出现红点 = 断点
4. 再按 F5 → 程序停在断点处，左侧面板看 `a`/`b` 的值
5. F10 单步、F11 进函数、Shift+F5 结束
6. 把 `total = add(total, n);` 里的 `n` 改成 `nn` → 看 Error Lens 立刻红线报错

## 提交规范

```bash
git add .
git commit -m "做了什么: 为什么"
```