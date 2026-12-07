/*
 * XREFs of ??0WindowFrame@CTopLevelWindow@@QEAA@XZ
 * Callers:
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 * Callees:
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=6
CTopLevelWindow::WindowFrame *__fastcall CTopLevelWindow::WindowFrame::WindowFrame(CTopLevelWindow::WindowFrame *this)
{
  *(_QWORD *)this = &CTopLevelWindow::WindowFrame::`vftable';
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 8));
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 40));
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 72));
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 104));
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 136));
  CBitmapSourceArray::CBitmapSourceArray((CTopLevelWindow::WindowFrame *)((char *)this + 168));
  `eh vector constructor iterator'(
    (char *)this + 200,
    320LL,
    4LL,
    (void (__fastcall *)(char *))CTopLevelWindow::WindowFrame::DPIImages::DPIImages);
  return this;
}
