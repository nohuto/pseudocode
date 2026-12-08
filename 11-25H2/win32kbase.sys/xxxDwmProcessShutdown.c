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
  __int64 (__fastcall *v12)(_QWORD); // rax
  unsigned int Count; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdi
  __int64 v43; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 *v48; // rbx
  unsigned int CurrentProcessId; // eax
  __int64 v51; // [rsp+68h] [rbp+10h] BYREF

  v2 = a1;
  v3 = 0;
  v51 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( (int)DxgkGetSessionTokenManager((__int64)&v51) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 112LL))(v51);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 216LL))(v51);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
  }
  v9 = 0;
  if ( !*(_DWORD *)(UserSessionState + 58048) )
  {
    v9 = v2;
  }
  if ( (int)IsxxxDwmStopRedirectionSupported(v6, v5, v7, v8) >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10) + 48) + 4272LL);
    if ( v12 )
    {
      v3 = v12(v2);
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
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  GreSfmCleanupPresentHistory();
  v19 = W32GetUserSessionState(v18, v17);
  v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)v19,
          1,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(v19 + 16) = v20;
  if ( v20 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v20) )
  {
    DestroySharedUserCritDeferredUnlockList(v19 + 20872, v21, v23);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v19 + 20912));
  }
  GreLockDwmState(v22, v21, v23, v24);
  SetDwmApiPort(0LL, v25);
  v29 = *(void **)(UserSessionState + 58040);
  if ( v29 )
  {
    ObfDereferenceObject(v29);
    *(_QWORD *)(UserSessionState + 58040) = 0LL;
  }
  GreUnlockDwmState((__int64)v29, v26, v27, v28);
  if ( (int)IsUserEnableConsoleModeSupported(v31, v30, v32, v33) >= 0 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v35, v34, v36);
    v3 = UserEnableConsoleMode(1LL, v37, v38, v39);
    v42 = W32GetUserSessionState(v41, v40);
    v43 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)v42,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    *(_QWORD *)(v42 + 16) = v43;
    if ( v43 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v43 + 536), 0, 0) & 0x1000000) != 0
        && *(char *)(v43 + 1376) >= 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v43);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
          {
            while ( 1 )
            {
              v48 = *(__int64 **)(v42 + 20896);
              if ( !v48 )
              {
                break;
              }
              *(_QWORD *)(v42 + 20896) = v48[2];
              v47 = *v48;
              v48[2] = 0LL;
              if ( !*(_DWORD *)(v47 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v48, v45, v46);
            }
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v42 + 20928));
            DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v42 + 20912));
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
