/*
 * XREFs of UserProcessTimerDelayCallout
 * Callers:
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall UserProcessTimerDelayCallout(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 *v10; // rbx
  _QWORD *ProcessWin32Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rbx
  unsigned int v17; // edi
  unsigned int v18; // esi
  __int64 (__fastcall *v19)(_QWORD *, _QWORD, _QWORD); // rax
  unsigned int v20; // ebx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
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
            v10 = *(__int64 **)(UserSessionState + 20896);
            if ( !v10 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v10[2];
            v9 = *v10;
            v10[2] = 0LL;
            if ( !*(_DWORD *)(v9 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v10, v7, v8);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)(a1 + 16));
  v16 = ProcessWin32Process;
  if ( ProcessWin32Process && *ProcessWin32Process )
  {
    v17 = *(_DWORD *)(a1 + 28);
    v18 = *(_DWORD *)(a1 + 24);
    v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v13, v12, v14, v15) + 48);
    v19 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(v13 + 1224);
    if ( v19 )
    {
      v20 = v19(v16, v18, v17);
    }
    else
    {
      v20 = -1073741637;
    }
  }
  else
  {
    v20 = -1073741558;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v20;
}
