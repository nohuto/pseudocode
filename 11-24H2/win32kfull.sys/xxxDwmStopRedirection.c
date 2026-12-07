/*
 * XREFs of xxxDwmStopRedirection
 * Callers:
 *     NtUserDwmKernelShutdown
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     ChangeComposableCursor
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     GreDwmShutdown
 *     GreDwmUseDeviceBitmaps
 *     GreDxDwmShutdown
 *     StopFade
 *     xxxRedrawWindow
 *     zzzDecomposeDesktop
 */

__int64 __fastcall xxxDwmStopRedirection(int a1)
{
  __int64 ProcessWindowStation; // rbp
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 i; // rsi
  __int64 **v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  void *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 j; // rbx
  struct tagWND *v27; // rsi
  struct tagTHREADINFO *v28; // rax
  Gre::Base *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  ProcessWindowStation = GetProcessWindowStation(0LL);
  v4 = 0;
  if ( (unsigned int)IsDwmApiPortRegistered() && (*(_DWORD *)(ProcessWindowStation + 64) & 0x204) == 0x200 )
  {
    UserSessionState = W32GetUserSessionState(v3);
    LOBYTE(BugCheckParameter3[0]) = 0;
    BugCheckParameter3[1] = 0LL;
    ++*(_DWORD *)(UserSessionState + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)BugCheckParameter3);
    if ( *(_QWORD *)(W32GetUserSessionState(v6) + 44192) )
    {
      StopFade(v7);
    }
    v8 = W32GetUserSessionState(v7);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v8 + 44480) + 48LL), 0LL, 0LL, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v9) + 37480) )
    {
      ChangeComposableCursor(0LL);
      *(_DWORD *)(W32GetUserSessionState(v11) + 37480) = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v10) + 20328) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v12) + 20328);
      for ( i = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
      {
        v12 = **(_QWORD **)(i + 8);
        if ( (*(_DWORD *)(v12 + 64) & 1) != 0 )
        {
          zzzDecomposeDesktop((struct tagDESKTOP *)i, a1);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 0);
          v14 = *(__int64 ***)(i + 8);
          v15 = **v14;
          v17 = (void *)ReferenceDwmApiPort(*v14, v16);
          DwmAsyncDesktopFree(v17, v15);
        }
      }
      v18 = *(_QWORD *)(ProcessWindowStation + 120);
      if ( v18 )
      {
        v19 = W32GetUserSessionState(v12);
        DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 20328) + 8LL) + 24LL), v18, 1);
      }
    }
    v20 = W32GetUserSessionState(v12);
    GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v20 + 44480) + 48LL));
    *(_DWORD *)(ProcessWindowStation + 64) &= ~0x200u;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    zzzEndDeferWinEventNotify();
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      UserSessionSwitchLeaveCrit(v22, v21);
      GreDxDwmShutdown();
      EnterCrit(1LL, 0LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v22) + 20328) )
    {
      v25 = *(_QWORD *)(W32GetUserSessionState(v23) + 20328);
      for ( j = *(_QWORD *)(*(_QWORD *)(v25 + 40) + 16LL); j; j = *(_QWORD *)(j + 32) )
      {
        if ( (*(_DWORD *)(j + 48) & 8) == 0 )
        {
          v27 = *(struct tagWND **)(*(_QWORD *)(j + 8) + 24LL);
          if ( v27 )
          {
            v28 = PtiCurrent(v25, v24);
            Win32HM_LockIntoThread<1>((__int64)v28, (__int64)v27, (__int64 *)BugCheckParameter3);
            v30 = GreDwmUseDeviceBitmaps(v29);
            xxxRedrawWindow(v27, 0LL, 0LL, v30 != 0 ? 645 : 66181);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v4;
}
