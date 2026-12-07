/*
 * XREFs of ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     NtUserUnloadKeyboardLayout
 *     xxxFreeKeyboardLayouts
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAAPEAUtagKL@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?GetKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@@Z
 *     ?LockKbdLayoutListHead@@YAPEAUtagKL@@PEAUtagWINDOWSTATION@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnloadKeyboardLayout@Keyboard@InputTraceLogging@@SAXQEAUtagKL@@@Z
 *     ApiSetEditionNotifyShellLanguageHook
 *     Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline
 *     HKLtoPKL
 *     HMAssignmentUnlock
 *     HMMarkObjectDestroy
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInternalActivateKeyboardLayout
 *     xxxWindowEvent
 */

char __fastcall xxxInternalUnloadKeyboardLayout(
        struct tagWINDOWSTATION *a1,
        ULONG_PTR BugCheckParameter2,
        signed int a3)
{
  struct tagTHREADINFO *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  ULONG_PTR v24; // rax
  __int64 v25; // r8
  struct tagKL *v26; // rdx
  __int64 v27; // r9
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR v29[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = PtiCurrent();
  if ( BugCheckParameter2 == *(_QWORD *)(W32GetUserSessionState(v8, v7) + 15288) && a3 >= 0 )
  {
    return 0;
  }
  BugCheckParameter3[0] = *((_QWORD *)v6 + 57);
  *((_QWORD *)v6 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = BugCheckParameter2;
  _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 8));
  InputTraceLogging::Keyboard::UnloadKeyboardLayout((struct tagKL *const)BugCheckParameter2);
  if ( BugCheckParameter2 == *(_QWORD *)(W32GetUserSessionState(v11, v10) + 15256) )
  {
    UserSessionState = W32GetUserSessionState(v13, v12);
    HMAssignmentUnlock((__int64 *)(UserSessionState + 15256), v15, v16);
  }
  if ( (unsigned int)Feature_PreserveActiveHklInDesktopSwitching__private_IsEnabledDeviceUsageNoInline()
    && BugCheckParameter2 == *(_QWORD *)(W32GetUserSessionState(v18, v17) + 15264) )
  {
    v20 = W32GetUserSessionState(v19, v17);
    HMAssignmentUnlock((__int64 *)(v20 + 15264), v21, v22);
  }
  HMMarkObjectDestroy((int *)BugCheckParameter2, v17);
  *(_DWORD *)(BugCheckParameter2 + 32) |= 0x20000000u;
  if ( a3 >= 0 && *((_QWORD *)v6 + 60) == BugCheckParameter2 )
  {
    v24 = HKLtoPKL((__int64)v6, 1LL);
    if ( v24 )
    {
      v29[0] = *((_QWORD *)v6 + 57);
      *((_QWORD *)v6 + 57) = v29;
      v29[1] = v24;
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
      xxxInternalActivateKeyboardLayout((__int64)a1, v24, a3, 0LL);
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v29);
    }
  }
  if ( GetKbdLayoutListHead(a1, v23) == (struct tagKL *)BugCheckParameter2 )
  {
    v26 = *(struct tagKL **)(BugCheckParameter2 + 16);
    if ( (struct tagKL *)BugCheckParameter2 != v26 && !LockKbdLayoutListHead(a1, v26, v25) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3190);
    }
  }
  Win32HMThreadLockBase<tagKL,0,1>::ManualUnlock<void>(BugCheckParameter3);
  xxxWindowEvent(0x80000000LL, 0LL, 0LL, 0LL, 0);
  ApiSetEditionNotifyShellLanguageHook((__int64)v6, 0LL, 0LL, v27);
  Win32HMThreadLockBase<tagKL,0,1>::~Win32HMThreadLockBase<tagKL,0,1>(BugCheckParameter3);
  return 1;
}
