/*
 * XREFs of ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxCancelTrackingForThread
 *     xxxHelpLoop
 *     xxxMNSetCapture
 *     xxxReleaseCapture
 *     xxxSBTrackInit
 *     xxxSetCapture
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SetCapture@Mouse@InputTraceLogging@@SAXPEBUtagQ@@PEAUtagWND@@_N@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsMiPEnabledForThread
 *     IsMiPEnabledForWindow
 *     LockCaptureWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxCancelMouseMoveTracking
 *     xxxSendMessageCallback
 *     xxxWindowEvent
 */

void __fastcall xxxCapture(struct tagTHREADINFO *a1, struct tagWND *a2, int a3)
{
  const struct tagQ **v3; // r14
  struct tagWND *v6; // rsi
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  const struct tagQ *v12; // r14
  __int64 v13; // rdi
  struct tagWND *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned int *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r15d
  __int64 v21; // rbp
  struct tagQ *v22; // rdi
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (const struct tagQ **)((char *)a1 + 472);
  v6 = 0LL;
  v7 = 2LL;
  if ( a3 == 6 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)a2;
    BugCheckParameter3[0] = W32GetUserSessionState(2LL) + 17288;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    InputTraceLogging::Mouse::SetCapture(*v3, a2, 1u);
    v7 = 2LL;
    v8 = 2;
  }
  else
  {
    v8 = a3;
    if ( !a3 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(2LL) + 17288) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 17288);
        if ( a1 == *(struct tagTHREADINFO **)(v10 + 16) )
        {
          UserSessionState = W32GetUserSessionState(v10);
          HMAssignmentUnlock(UserSessionState + 17288);
          InputTraceLogging::Mouse::SetCapture(*v3, 0LL, 1u);
        }
      }
      v7 = 2LL;
    }
  }
  v12 = *v3;
  if ( v12 )
  {
    v13 = *((_QWORD *)a1 + 62);
    if ( (*(_DWORD *)(v13 + 48) & 0xC0) != 0 && *(_DWORD *)(v13 + 200) == 1 )
    {
      if ( (v14 = *(struct tagWND **)(v13 + 192), v14 == a2) && v8 != 2
        || v14 == *((struct tagWND **)v12 + 16) && *((_DWORD *)v12 + 43) != 2 )
      {
        LOBYTE(BugCheckParameter3[0]) = 0;
        BugCheckParameter3[1] = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)BugCheckParameter3);
        xxxCancelMouseMoveTracking(*(_DWORD *)(v13 + 48), *(HWND *)(v13 + 192), *(_DWORD *)(v13 + 200), 192);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
      }
    }
    v15 = LockCaptureWindow(v12, a2);
    *((_DWORD *)v12 + 43) = v8;
    v6 = (struct tagWND *)v15;
    if ( a2 )
    {
      if ( IsMiPEnabledForThread(*((_QWORD *)a2 + 2)) && !IsMiPEnabledForWindow((__int64)a2) )
      {
        v17 = *(unsigned int **)(v16 + 1552);
        if ( v17 )
        {
          v7 = *v17;
          if ( (v7 & 4) == 0 && (v7 & 2) == 0 && (v7 & 0x10) == 0 && (v7 & 1) != 0 )
          {
            if ( (v7 & 0x20) != 0 || (v17[9] & 0x1F0) != 0 )
            {
              v7 = (unsigned int)v7 | 4;
            }
            else
            {
              v7 = (unsigned int)v7 | 2;
            }
            *v17 = v7;
            **(_DWORD **)(v16 + 1552) &= ~0x10u;
          }
        }
      }
    }
  }
  v18 = W32GetUserSessionState(v7);
  ++*(_DWORD *)(v18 + 58088);
  v20 = 3;
  if ( a2 )
  {
    if ( !v6 )
    {
LABEL_41:
      if ( !*(_DWORD *)(W32GetUserSessionState(v19) + 58088) )
      {
        v20 = 1;
      }
      xxxWindowEvent(8u, a2, 0, 0, v20);
      goto LABEL_44;
    }
  }
  else
  {
    if ( !v6 )
    {
LABEL_52:
      zzzEndDeferWinEventNotify();
      return;
    }
    v21 = *((_QWORD *)v6 + 2);
    if ( _bittest64((const signed __int64 *)(v21 + 696), 0x3Cu) )
    {
      v22 = *(struct tagQ **)(v21 + 472);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        SetSystemPendingMouseMoveData((__int64)v22);
        *((_DWORD *)v22 + 125) |= 0x20u;
      }
      else
      {
        *((_DWORD *)v22 + 125) |= 0x20u;
        SetSystemPendingMouseMoveData((__int64)v22);
      }
      WakeSomeone(v22, (struct tagTHREADINFO *)v21, 0x200u, 0LL);
    }
    GenerateMouseMove(0LL);
  }
  v23 = W32GetUserSessionState(v19);
  v24 = 3;
  if ( !*(_DWORD *)(v23 + 58088) )
  {
    v24 = 1;
  }
  xxxWindowEvent(9u, v6, 0, 0, v24);
  if ( a2 )
  {
    goto LABEL_41;
  }
LABEL_44:
  if ( !v6 || *(__int16 *)(*((_QWORD *)v6 + 5) + 42LL) < 0 )
  {
    goto LABEL_52;
  }
  if ( *((_QWORD *)a1 + 82) && a2 )
  {
    *((_DWORD *)v12 + 125) |= 0x100000u;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v6);
  zzzEndDeferWinEventNotify();
  xxxSendMessageCallback(v6, 0x215u, 0LL, 0, 0, 0, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v25);
  v26 = *((_QWORD *)a1 + 59);
  if ( !v26 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 367);
  }
  *(_DWORD *)(v26 + 500) &= ~0x100000u;
}
