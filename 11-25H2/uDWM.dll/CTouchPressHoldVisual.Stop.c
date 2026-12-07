/*
 * XREFs of ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 * Callers:
 *     ??1CTouchPressHoldVisual@@MEAA@XZ
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?SetETWAnimation@CTouchPressHoldVisual@@AEAAXW4TPHANIM@1@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopTimer@CTouchPressHoldVisual@@MEAAJXZ
 */

void __fastcall CTouchPressHoldVisual::Stop(CTouchPressHoldVisual *this)
{
  CRenderDataVisual::ClearInstructions(this);
  CTouchPressHoldVisual::StopTimer((CTimelineBase **)this);
  CTouchPressHoldVisual::SetETWAnimation((__int64)this, 0);
  CVisual::SetOpacity(this, 0.0);
}
