/*
 * XREFs of ?StopAllTimelines@CIndirectTouchVisual@@IEAAXXZ
 * Callers:
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StopTimer@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     ?StopFrameTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopOpacityTimeline@CIndirectTouchVisual@@IEAAXXZ
 *     ?StopTimeoutTimeline@CIndirectTouchVisual@@IEAAXXZ
 */

void __fastcall CIndirectTouchVisual::StopAllTimelines(CIndirectTouchVisual *this)
{
  CIndirectTouchVisual *v1; // r8
  CIndirectTouchVisual *v2; // r8

  CIndirectTouchVisual::StopFrameTimeline(this);
  CIndirectTouchVisual::StopTimeoutTimeline(v1);
  CIndirectTouchVisual::StopOpacityTimeline(v2);
}
