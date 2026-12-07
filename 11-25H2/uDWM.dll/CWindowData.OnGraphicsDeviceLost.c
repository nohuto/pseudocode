/*
 * XREFs of ?OnGraphicsDeviceLost@CWindowData@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CWindowList@@QEAAXXZ
 * Callees:
 *     ?OnGraphicsDeviceLost@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowData::OnGraphicsDeviceLost(CWindowData *this)
{
  CTopLevelWindow *v1; // rcx

  v1 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v1 )
  {
    CTopLevelWindow::OnGraphicsDeviceLost(v1);
  }
}
