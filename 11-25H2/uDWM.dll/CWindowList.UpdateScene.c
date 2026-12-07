/*
 * XREFs of ?UpdateScene@CWindowList@@UEAAJXZ
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::UpdateScene(CWindowList *this)
{
  CDesktopManager *v2; // rdi
  int updated; // eax
  unsigned int v4; // ebx
  CAnimationEngine *v6; // rax
  CAnimationEngine *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
  {
    return 0LL;
  }
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = CDesktopManager::s_pDesktopManagerInstance;
  if ( GetCurrentThreadId() != *((_DWORD *)v2 + 282)
    && (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                          + 23)) > 0 )
  {
    v6 = CDesktopManager::AcquireAnimationEngine();
    v7 = v6;
    if ( v6 )
    {
      if ( CAnimationEngine::IsIdle(v6) )
      {
        CAnimationEngine::Release(v7);
        goto LABEL_5;
      }
      CAnimationEngine::Release(v7);
    }
  }
  updated = CWindowList::ForceUpdateScene(this);
  v4 = updated;
  if ( updated >= 0 )
  {
LABEL_5:
    LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7268LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)updated);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
