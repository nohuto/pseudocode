/*
 * XREFs of ?_Cleanup@CStoryboard@@IEAAXXZ
 * Callers:
 *     ?Destroy@CStoryboard@@UEAAXXZ
 *     ?OnAnimationComplete@CStoryboard@@UEAAJI@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 * Callees:
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?DiscardStoredSnapshot@CTransitionVisualController@@QEAAJPEAUHWND__@@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetActiveStoryboardCount@CAnimationScheduler@@QEAAHXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 *     ?RemoveTargetsForStoryboard@CTransitionVisualController@@QEAAJPEAVCStoryboard@@_NK@Z
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 *     ?ShouldSnapshot@CAnimationScheduler@@QEAA_NW4DWMTRANSITION_TARGET@@PEBVCStoryboard@@@Z
 *     ?StopWindowTrackingForStoryboard@CAnimationScheduler@@QEAAXPEBVCStoryboard@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStoryboard::_Cleanup(__m128i *this)
{
  __int32 v2; // eax
  char v3; // bp
  __int64 v4; // rdx
  CStoryboard *v5; // rcx
  __int64 i; // rdi
  int v7; // edx
  struct CWindowData *WindowDataByHwnd; // rax
  CBaseObject *v9; // rcx
  __int64 v10; // r10
  int *v11; // rcx

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = this[1].m128i_i32[2];
  if ( v2 != 4 )
  {
    if ( (unsigned int)(v2 - 2) > 1 )
    {
      v3 = 1;
      CTransitionVisualController::RemoveTargetsForStoryboard(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        (struct CStoryboard *)this,
        1,
        0);
    }
    else
    {
      v3 = 0;
    }
    this[1].m128i_i32[2] = 4;
    CAnimationScheduler::StopWindowTrackingForStoryboard(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (const struct CStoryboard *)this);
    CStoryboard::_LogStoryboardEvent(this, v4);
    this[1].m128i_i32[3] = -1;
    v5 = (CStoryboard *)this[5].m128i_i64[1];
    if ( v5 )
    {
      CStoryboard::Release(v5);
      this[5].m128i_i64[1] = 0LL;
    }
    for ( i = 0LL; (unsigned int)i < this[7].m128i_i32[2]; i = (unsigned int)(i + 1) )
    {
      v7 = *(_DWORD *)(*(_QWORD *)(this[6].m128i_i64[0] + 8 * i) + 24LL);
      if ( (v7 & 0x20000000) != 0
        && !CAnimationScheduler::ShouldSnapshot(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23), v7, this) )
      {
        CTransitionVisualController::DiscardStoredSnapshot(
          *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
          *(HWND *)(*(_QWORD *)(this[6].m128i_i64[0] + 8 * i) + 16LL));
      }
      WindowDataByHwnd = CWindowList::FindWindowDataByHwnd(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           *(HWND *)(*(_QWORD *)(this[6].m128i_i64[0] + 8 * i) + 16LL));
      if ( WindowDataByHwnd )
      {
        v11 = (int *)((char *)WindowDataByHwnd + 744);
        if ( (v3 || (*v11 & 0xFFF) == 0xFFF) && (*v11 & 0x40000000) == 0 )
        {
          *v11 = *v11 & 0x2000000 | 0xFFF;
        }
      }
      CTransitionVisualController::RemoveAnimationComponent(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        *(struct CVisualProxy ****)(this[6].m128i_i64[0] + 8 * i));
      v9 = *(CBaseObject **)(this[6].m128i_i64[0] + 8 * i);
      if ( v9 )
      {
        CBaseObject::Release(v9);
        *(_QWORD *)(this[6].m128i_i64[0] + 8 * i) = 0LL;
      }
    }
    if ( (int)CAnimationScheduler::GetActiveStoryboardCount(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance
                                                            + 23)) > 0 )
    {
      CTransitionVisualController::SetupZOrder(*(CTransitionVisualController **)(v10 + 192));
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
