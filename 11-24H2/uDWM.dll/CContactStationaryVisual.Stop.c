/*
 * XREFs of ?Stop@CContactStationaryVisual@@UEAAXXZ
 * Callers:
 *     ??1CContactStationaryVisual@@MEAA@XZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CContactStationaryVisual@@MEAAJXZ
 */

void __fastcall CContactStationaryVisual::Stop(CTimelineBase **this)
{
  CContactStationaryVisual::StopTimer(this);
  CVisual::SetOpacity((CVisual *)this, 0.0);
}
