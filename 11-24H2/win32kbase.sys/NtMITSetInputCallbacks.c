/*
 * XREFs of NtMITSetInputCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     UserSetMITInputCallbacks
 */

__int64 __fastcall NtMITSetInputCallbacks(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v8 = *(__int64 **)(UserSessionState + 20896);
      if ( !v8 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v8[2];
      v7 = *v8;
      v8[2] = 0LL;
      if ( !*(_DWORD *)(v7 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v8, v5, v6);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !(unsigned int)IsCurrentProcessDwm() || IsInputThread(v10, v9, v11) )
  {
    v12 = 0;
    UserSetLastError(5);
  }
  else
  {
    v12 = UserSetMITInputCallbacks(a1, v16);
    if ( v12 && !IsInputThread(v14, v13, v15) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5194);
    }
  }
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return v12;
}
