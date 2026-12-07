/*
 * XREFs of NtMITDisableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITDisableMouseIntercept(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ecx
  __int64 MouseProcessor; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0;
  *(_QWORD *)(UserSessionState + 16) = v3;
  if ( v3 )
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
      HMUnlockObject(*v9, v4, v6);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !IsInputThread(v5, v4, v6) )
  {
    v13 = 5;
LABEL_14:
    UserSetLastError(v13);
    goto LABEL_15;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v11, v10, v12);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Disable(MouseProcessor + 4416) )
  {
    v13 = 5023;
    goto LABEL_14;
  }
  v7 = 1;
LABEL_15:
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v7;
}
