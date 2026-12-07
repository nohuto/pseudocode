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
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 *v50; // rbx
  unsigned int CurrentProcessId; // eax
  __int64 v53; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1;
  v3 = 0;
  v53 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (int)DxgkGetSessionTokenManager((__int64)&v53) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 112LL))(v53);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 216LL))(v53);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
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
    DestroySharedUserCritDeferredUnlockList(v21 + 20872, v23, v25);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v21 + 20912));
  }
  GreLockDwmState(v24, v23, v25, v26);
  SetDwmApiPort(0LL, v27);
  v31 = *(void **)(UserSessionState + 58040);
  if ( v31 )
  {
    ObfDereferenceObject(v31);
    *(_QWORD *)(UserSessionState + 58040) = 0LL;
  }
  GreUnlockDwmState((__int64)v31, v28, v29, v30);
  if ( (int)IsUserEnableConsoleModeSupported(v33, v32, v34, v35) >= 0 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v37, v36, v38);
    v3 = UserEnableConsoleMode(1LL, v39, v40, v41);
    v44 = W32GetUserSessionState(v43, v42);
    v45 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v44,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v44 + 16) = v45;
    if ( v45 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v45 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v45 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v45);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v50 = *(__int64 **)(v44 + 20896);
              if ( !v50 )
              {
                break;
              }
              *(_QWORD *)(v44 + 20896) = v50[2];
              v49 = *v50;
              v50[2] = 0LL;
              if ( !*(_DWORD *)(v49 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v50, v47, v48);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v44 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v44 + 20912));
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
