/*
 * XREFs of ?OnGDISurfaceChange@CTopLevelWindow@@QEAAX_N@Z
 * Callers:
 *     ?OnGDISurfaceChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

void __fastcall CTopLevelWindow::OnGDISurfaceChange(CTopLevelWindow *this, char a2)
{
  if ( a2 )
  {
    CVisual::SetDirtyFlags(this, 0x2000000);
  }
  else
  {
    *((_DWORD *)this + 8) &= ~0x2000000u;
  }
}
