/*
 * XREFs of ?UnRegisterNotifiers@CInteraction@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 */

void __fastcall CInteraction::UnRegisterNotifiers(CResourceWeakRef **this)
{
  ReleaseInterface<CWeakReference<CVisual>>(this + 15);
}
