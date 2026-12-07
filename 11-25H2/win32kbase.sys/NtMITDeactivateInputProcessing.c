/*
 * XREFs of NtMITDeactivateInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserDeactivateMITInputProcessing
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITDeactivateInputProcessing(__int64 a1, __int64 a2)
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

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
  if ( IsInputThread(v5, v4, v6) )
  {
    v7 = 1;
    UserDeactivateMITInputProcessing(v11, v10);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v7;
}
