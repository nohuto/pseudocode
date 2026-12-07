/*
 * XREFs of ?Restart@CTimelineBase@@QEAAXN@Z
 * Callers:
 *     ??0CTimelineBase@@QEAA@NNNW4InterpolationMode@@@Z
 *     ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 *     ?OnGlobalTimeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RestartTimeline@CLivePreviewTimeline@@QEAAJW4Enum@LivePreviewAnimation@@N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ?SetTimelineDirty@CDesktopManager@@SAXXZ
 */

void __fastcall CTimelineBase::Restart(CTimelineBase *this, double a2)
{
  *((_QWORD *)this + 6) = *((_QWORD *)this + 4);
  *((double *)this + 3) = a2;
  *((_WORD *)this + 36) = 256;
  CDesktopManager::SetTimelineDirty();
}
