/*
 * XREFs of ?ForceUpdateScene@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?HandleScreenRotation@CWindowList@@QEAAJHH@Z
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?SetCompSyncHandle@CTabSwitch@@UEAAXPEAX@Z
 *     ?StartImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?StartImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?StartImplLegacy@CDisplaySecondaryOnlyToExtendAnimatedVisual@@AEAAJXZ
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?ForceUpdateScene@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SynchronizedCommit@CCompositor@@QEAAJPEAX@Z
 *     ?UpdateScene@CGlobalLightSet@@QEAAJXZ
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ForceUpdateScene(CWindowList *this)
{
  CWindowList *Ptr; // rdi
  CDesktopManager *v2; // rcx
  __int64 v3; // r8
  CDesktopManager *v4; // rbx
  __int64 v5; // r14
  __int64 i; // rsi
  const struct std::nothrow_t *v7; // rdx
  CDesktopManager *v8; // rcx
  _QWORD *j; // rbx
  __int64 v10; // r8
  CVisualProxy **v11; // rdx
  CVisualProxy **v12; // rdx
  CGlobalLightSet *v13; // rcx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v15; // r9
  __int64 v16; // rax
  CVisualProxy **v17; // rdx
  __int64 v18; // rdx
  char *v19; // rdx
  int v20; // eax
  int v21; // esi
  char *v22; // r14
  int v23; // eax
  void *v24; // rdx
  int v25; // ebx
  CDesktopManager *v27; // rcx
  __int64 v28; // r8
  CDesktopManager *v29; // rcx
  __int64 v30; // r8
  DWORD LastError; // ebx
  PVOID RestartKey; // [rsp+30h] [rbp-48h] BYREF
  __int64 v33; // [rsp+38h] [rbp-40h]
  _RTL_CRITICAL_SECTION *v34; // [rsp+40h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Ptr = this;
  v35.Ptr = (ULONGLONG)this;
  v34 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  RestartKey = 0LL;
  v4 = CDesktopManager::s_pDesktopManagerInstance;
  v5 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24);
  v33 = v5;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)v4 + 320); i = (unsigned int)(i + 1) )
  {
    CDesktopManager::UpdateSceneImpl(v2, *(CVisualProxy ***)(*((_QWORD *)v4 + 157) + 8 * i), v3);
  }
  for ( j = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)Ptr + 8), &RestartKey);
        j;
        j = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)Ptr + 8), &RestartKey) )
  {
    v11 = (CVisualProxy **)j[3];
    if ( v11 )
    {
      CDesktopManager::UpdateSceneImpl(v8, v11, v10);
    }
    v12 = (CVisualProxy **)j[5];
    if ( v12 )
    {
      CDesktopManager::UpdateSceneImpl(v8, v12, v10);
    }
    v13 = (CGlobalLightSet *)j[7];
    if ( v13 )
    {
      CGlobalLightSet::UpdateScene(v13);
    }
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent((__int64)v8, v7);
    winrt::Udwm::Transitions::TransitionManager::ForceUpdateScene(Current);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C8C,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v15);
    v5 = v33;
    Ptr = (CWindowList *)v35.Ptr;
  }
  v16 = *((_QWORD *)Ptr + 72);
  if ( v16 )
  {
    v17 = *(CVisualProxy ***)(v16 + 48);
    if ( v17 )
    {
      CDesktopManager::UpdateSceneImpl(v29, v17, v30);
    }
  }
  if ( v5 && *(_QWORD *)(v5 + 8) )
  {
    CWindowList::MoveTransitionAndTouchVisualToFront((CVisual **)Ptr);
    CDesktopManager::UpdateSceneImpl(v27, *(CVisualProxy ***)(v5 + 8), v28);
  }
  v18 = *((_QWORD *)Ptr + 74);
  if ( v18 && *(_QWORD *)(v18 + 24) )
  {
    CDesktopManager::UpdateSceneImpl(v29, (CVisualProxy **)v18, v30);
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &CommitChannel_UpdateScene,
      v30,
      1u,
      &v35);
  }
  v19 = (char *)*((_QWORD *)Ptr + 81);
  if ( (unsigned __int64)(v19 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v19 = (char *)*((_QWORD *)Ptr + 79);
  }
  v20 = CCompositor::SynchronizedCommit(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v19);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7332LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v20);
  }
  *((_BYTE *)Ptr + 699) = 0;
  CWindowList::CommitAndCloseResizeCompSyncObject(Ptr);
  v22 = (char *)*((_QWORD *)Ptr + 81);
  if ( (unsigned __int64)(v22 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v22);
    SetLastError(LastError);
  }
  *((_QWORD *)Ptr + 81) = 0LL;
  v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                        + 32LL)
                                          + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                             + 32LL));
  v25 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7340LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v23);
  }
  if ( v21 < 0 || v25 < 0 )
  {
    wil::details::SetEvent(*(wil::details **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 7) + 72LL), v24);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
