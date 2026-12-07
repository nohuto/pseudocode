/*
 * XREFs of NtMITMinuserWindowDestroyed
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserDeleteBaseWindowHandle
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtMITMinuserWindowDestroyed(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  v2 = a1;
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
  v11 = UserDeleteBaseWindowHandle(v2);
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v11;
}
