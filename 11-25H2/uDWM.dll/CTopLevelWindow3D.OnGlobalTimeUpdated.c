/*
 * XREFs of ?OnGlobalTimeUpdated@CTopLevelWindow3D@@UEAAJXZ
 * Callers:
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CTopLevelWindow3D::OnGlobalTimeUpdated(CTopLevelWindow3D *this)
{
  CVisual::SetDirtyFlags(this, 4096);
  return 0LL;
}
