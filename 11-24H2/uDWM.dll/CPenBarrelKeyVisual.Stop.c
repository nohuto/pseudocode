/*
 * XREFs of ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 * Callers:
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 */

void __fastcall CPenBarrelKeyVisual::Stop(CPenBarrelKeyVisual *this)
{
  CVisual::SetOpacity(this, 0.0);
}
