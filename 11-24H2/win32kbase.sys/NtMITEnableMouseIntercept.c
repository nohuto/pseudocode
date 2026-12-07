/*
 * XREFs of NtMITEnableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITEnableMouseIntercept(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ecx
  __int64 MouseProcessor; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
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
      HMUnlockObject(*v10, v5, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !IsInputThread(v6, v5, v7) )
  {
    v14 = 5;
LABEL_16:
    UserSetLastError(v14);
    goto LABEL_17;
  }
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    v14 = 87;
    goto LABEL_16;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v12, v11, v13);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Enable(MouseProcessor + 4416, v2) )
  {
    v14 = 5023;
    goto LABEL_16;
  }
  v8 = 1;
LABEL_17:
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v8;
}
