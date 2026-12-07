/*
 * XREFs of ?OnGlobalTimeUpdated@CTopLevelWindow@@UEAAJXZ
 * Callers:
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callees:
 *     ?OnGlobalTimeUpdated@CWindowIconic@@QEAAJXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CTopLevelWindow::OnGlobalTimeUpdated(CTopLevelWindow *this)
{
  if ( (*((_BYTE *)this + 200) & 0x40) != 0 )
  {
    CWindowIconic::OnGlobalTimeUpdated(*(CWindowIconic **)(*((_QWORD *)this + 89) + 488LL));
  }
  if ( *((_DWORD *)this + 51) )
  {
    CVisual::SetDirtyFlags(this, 0x800000);
  }
  return 0LL;
}
