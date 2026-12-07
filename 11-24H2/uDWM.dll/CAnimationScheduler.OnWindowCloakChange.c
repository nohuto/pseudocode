/*
 * XREFs of ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?CreateSprite@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?ShowHide@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?_ShouldTrack@CAnimationScheduler@@AEAA_NPEBVCWindowData@@PEAVCStoryboard@@_N@Z
 *     ?OnWindowCloakChange@CWindowPropertyTracker@@QEAAJPEBVCStoryboard@@PEBVCWindowData@@_N2@Z
 *     ?RemoveTLWClone@CTransitionVisualController@@QEAAXPEBVCTopLevelWindow@@_N1@Z
 *     McTemplateU0pqq_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationScheduler::OnWindowCloakChange(
        CAnimationScheduler *this,
        const struct CWindowData *a2,
        unsigned __int8 a3,
        bool a4,
        bool *a5)
{
  int v6; // ebp
  unsigned int v9; // r15d
  __int64 v10; // rcx
  unsigned int i; // edi
  const struct CStoryboard *v13; // r12

  v6 = a3;
  v9 = 0;
  *a5 = 0;
  if ( !*((_QWORD *)a2 + 5) )
  {
    return 0LL;
  }
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  for ( i = 0; i < *((_DWORD *)this + 10); ++i )
  {
    v13 = *(const struct CStoryboard **)(*((_QWORD *)this + 2) + 8LL * i);
    if ( CAnimationScheduler::_ShouldTrack((CAnimationScheduler *)i, (HWND *)a2, v13, 1) )
    {
      v9 = CWindowPropertyTracker::OnWindowCloakChange(
             (CAnimationScheduler *)((char *)this + 48),
             v13,
             (HWND *)a2,
             v6,
             a4);
      *a5 |= (v9 & 0x80000000) == 0;
    }
    else if ( (_BYTE)v6 )
    {
      CTransitionVisualController::RemoveTLWClone(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        *((const struct CTopLevelWindow **)a2 + 55),
        0,
        0);
    }
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0pqq_EtwEventWriteTransfer(v10, *a5, *((_QWORD *)a2 + 5), v6, *a5);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v9;
}
