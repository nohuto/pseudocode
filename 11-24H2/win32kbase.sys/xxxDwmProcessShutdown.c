/*
 * XREFs of ?xxxDwmProcessShutdown@@YAJH@Z
 * Callers:
 *     NtUserUnregisterSessionPort
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreLockDwmState
 *     GreSfmCleanupPresentHistory
 *     GreUnlockDwmState
 *     HMUnlockObject
 *     IsUserEnableConsoleModeSupported
 *     IsxxxDwmStopRedirectionSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserEnableConsoleMode
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxDwmControl
 */

__int64 __fastcall xxxDwmProcessShutdown(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebp
  __int64 UserSessionState; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(_QWORD); // rax
  unsigned int Count; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 *v46; // rbx
  unsigned int CurrentProcessId; // eax
  __int64 v49; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1;
  v3 = 0;
  v49 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (int)DxgkGetSessionTokenManager((__int64)&v49) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 112LL))(v49);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 216LL))(v49);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8LL))(v49);
  }
  v9 = 0;
  if ( !*(_DWORD *)(UserSessionState + 58048) )
  {
    v9 = v2;
  }
  if ( (int)IsxxxDwmStopRedirectionSupported(v6, v5, v7, v8) >= 0 )
  {
    v14 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 4272LL);
    if ( v14 )
    {
      v3 = v14(v2);
    }
    else
    {
      v3 = -1073741637;
    }
  }
  Count = AtomicExecutionCheck::GetCount();
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  GreSfmCleanupPresentHistory();
  v21 = W32GetUserSessionState(v20, v19);
  v22 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v21,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v21 + 16) = v22;
  if ( v22 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v22) )
  {
    DestroySharedUserCritDeferredUnlockList(v21 + 20872, v24, v25);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20912));
  }
  GreLockDwmState(v23);
  SetDwmApiPort(0LL, v26);
  v27 = *(void **)(UserSessionState + 58040);
  if ( v27 )
  {
    ObfDereferenceObject(v27);
    *(_QWORD *)(UserSessionState + 58040) = 0LL;
  }
  GreUnlockDwmState((__int64)v27);
  if ( (int)IsUserEnableConsoleModeSupported(v29, v28, v30, v31) >= 0 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v33, v32, v34);
    v3 = UserEnableConsoleMode(1LL, v35, v36, v37);
    v40 = W32GetUserSessionState(v39, v38);
    v41 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v40,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v40 + 16) = v41;
    if ( v41 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v41 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v41 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v41);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v46 = *(__int64 **)(v40 + 20896);
              if ( !v46 )
              {
                break;
              }
              *(_QWORD *)(v40 + 20896) = v46[2];
              v45 = *v46;
              v46[2] = 0LL;
              if ( !*(_DWORD *)(v45 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v46, v43, v44);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v40 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v40 + 20912));
          }
        }
      }
    }
  }
  *(_DWORD *)(UserSessionState + 58048) = 0;
  if ( v9 )
  {
    CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
    xxxDwmControl(1036LL, CurrentProcessId);
  }
  return v3;
}
