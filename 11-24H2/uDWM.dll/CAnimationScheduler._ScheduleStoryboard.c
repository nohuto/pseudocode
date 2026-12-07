/*
 * XREFs of ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 * Callers:
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MorphForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?ScheduleToRun@CStoryboard@@QEAAXXZ
 */

__int64 __fastcall CAnimationScheduler::_ScheduleStoryboard(CAnimationScheduler *this, struct CStoryboard *a2)
{
  signed __int32 v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // eax

  v3 = CTransitionVisualController::MorphForStoryboard(
         *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
         a2);
  if ( v3 < 0 )
  {
    v5 = 961;
  }
  else
  {
    v3 = CTransitionVisualController::RemoveTargetsForStoryboard(
           *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
           a2,
           0,
           0x10000000);
    if ( v3 >= 0 )
    {
      CStoryboard::ScheduleToRun((__m128i *)a2, v4);
      return (unsigned int)v3;
    }
    v5 = 964;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010F960, 1LL, v3, v5, 0LL);
  CStoryboard::Abandon((__m128i *)a2);
  return (unsigned int)v3;
}
