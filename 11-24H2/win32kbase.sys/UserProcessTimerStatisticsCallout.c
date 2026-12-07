/*
 * XREFs of UserProcessTimerStatisticsCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserProcessTimerStatisticsCallout(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 ProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v4 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v11 = *(__int64 **)(UserSessionState + 20896);
            if ( !v11 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v11[2];
            v10 = *v11;
            v11[2] = 0LL;
            if ( !*(_DWORD *)(v10 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v11, v8, v9);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  ProcessWin32Process = PsGetProcessWin32Process(*(_QWORD *)(a1 + 16));
  if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
  {
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(ProcessWin32Process + 1040);
  }
  else
  {
    v6 = -1073741558;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return v6;
}
