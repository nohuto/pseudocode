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
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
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
  __int64 v5; // rdx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 i; // rsi
  __int64 **v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  void *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 j; // rbx
  struct tagWND *v36; // rsi
  struct tagTHREADINFO *v37; // rax
  Gre::Base *v38; // rcx
  int v39; // eax
  __int64 v40; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  ProcessWindowStation = GetProcessWindowStation(0LL);
  v4 = 0;
  if ( (unsigned int)IsDwmApiPortRegistered()
    && (v5 = *(_DWORD *)(ProcessWindowStation + 64) & 0x204, (_DWORD)v5 == 512) )
  {
    UserSessionState = W32GetUserSessionState(v3, v5);
    LOBYTE(BugCheckParameter3[0]) = 0;
    BugCheckParameter3[1] = 0LL;
    ++*(_DWORD *)(UserSessionState + 58088);
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)BugCheckParameter3);
    if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 44192) )
    {
      StopFade(v10, v9);
    }
    if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = (_DWORD *)UPDWORDPointer(8248LL);
      *v13 &= 0xFFFFFFCD;
    }
    v14 = W32GetUserSessionState(v12, v11);
    bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v14 + 44480) + 48LL), 0LL, 0LL, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v16, v15) + 37480) )
    {
      ChangeComposableCursor(0LL, v17);
      *(_DWORD *)(W32GetUserSessionState(v20, v19) + 37480) = 0;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20328) )
    {
      v22 = *(_QWORD *)(W32GetUserSessionState(v22, v21) + 20328);
      for ( i = *(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
      {
        v22 = **(_QWORD **)(i + 8);
        if ( (*(_DWORD *)(v22 + 64) & 1) != 0 )
        {
          zzzDecomposeDesktop((struct tagDESKTOP *)i, a1);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 0);
          v24 = *(__int64 ***)(i + 8);
          v25 = **v24;
          v27 = (void *)ReferenceDwmApiPort(*v24, v26);
          DwmAsyncDesktopFree(v27, v25);
        }
      }
      v28 = *(_QWORD *)(ProcessWindowStation + 120);
      if ( v28 )
      {
        v29 = W32GetUserSessionState(v22, v21);
        DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 20328) + 8LL) + 24LL), v28, 1);
      }
    }
    v30 = W32GetUserSessionState(v22, v21);
    GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v30 + 44480) + 48LL));
    *(_DWORD *)(ProcessWindowStation + 64) &= ~0x200u;
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
    zzzEndDeferWinEventNotify();
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      UserSessionSwitchLeaveCrit(v32, v31);
      GreDxDwmShutdown();
      EnterCrit(1LL, 0LL);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v32, v31) + 20328) )
    {
      for ( j = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v34, v33) + 20328) + 40LL) + 16LL);
            j;
            j = *(_QWORD *)(j + 32) )
      {
        if ( (*(_DWORD *)(j + 48) & 8) == 0 )
        {
          v36 = *(struct tagWND **)(*(_QWORD *)(j + 8) + 24LL);
          if ( v36 )
          {
            v37 = PtiCurrent();
            Win32HM_LockIntoThread<1>((__int64)v37, (__int64)v36, (__int64 *)BugCheckParameter3);
            v39 = GreDwmUseDeviceBitmaps(v38);
            xxxRedrawWindow(v36, 0LL, 0LL, v39 != 0 ? 645 : 66181);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v40);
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
