/*
 * XREFs of ?OnGlobalTimeUpdated@CButton@@UEAAJXZ
 * Callers:
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 */

__int64 __fastcall CButton::OnGlobalTimeUpdated(CButton *this)
{
  CVisual::SetDirtyFlags(this, 0x10000);
  return 0LL;
}
