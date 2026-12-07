/*
 * XREFs of NtUserStopAndEndInertia
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserStopAndEndInertia(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  void *v16; // r8

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(UserSessionState + 20896);
      if ( !v9 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v9[2];
      v8 = *v9;
      v9[2] = 0LL;
      if ( !*(_DWORD *)(v8 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v9, v5, v6);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v15 = W32GetUserSessionState(v11, v10);
    v7 = CTouchProcessor::StopAndEndInertia(*(PERESOURCE **)(v15 + 3256), v2, v16);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v7;
}
