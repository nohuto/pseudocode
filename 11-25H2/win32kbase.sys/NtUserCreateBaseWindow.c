/*
 * XREFs of NtUserCreateBaseWindow
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCreateBaseWindowHandle
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserCreateBaseWindow(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // ebp
  __int64 UserSessionState; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 BaseWindowHandle; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  if ( v7 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x1000000) != 0
      && *(char *)(v7 + 1376) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process && *(_BYTE *)(CurrentProcessWin32Process + 1204) == 1 )
        {
          while ( 1 )
          {
            v13 = *(__int64 **)(UserSessionState + 20896);
            if ( !v13 )
            {
              break;
            }
            *(_QWORD *)(UserSessionState + 20896) = v13[2];
            v12 = *v13;
            v13[2] = 0LL;
            if ( !*(_DWORD *)(v12 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v13, v10, v11);
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
      }
    }
  }
  BaseWindowHandle = UserCreateBaseWindowHandle(a1, v4, a3);
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return BaseWindowHandle;
}
