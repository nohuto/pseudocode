/*
 * XREFs of ?OnWindowSizeUpdated@CWindowIconic@@QEAAJXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 */

__int64 __fastcall CWindowIconic::OnWindowSizeUpdated(CWindowIconic *this)
{
  return CWindowIconic::UpdateSizeOrMargins(this, 0);
}
