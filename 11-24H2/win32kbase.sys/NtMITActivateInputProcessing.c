/*
 * XREFs of NtMITActivateInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserActivateMITInputProcessing
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITActivateInputProcessing(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  __int64 v4; // rbx
  __int64 UserSessionState; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 *v10; // rdi
  unsigned int v11; // edi
  __int64 v12; // r8
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0LL;
  v14 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v6 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v6;
  if ( v6 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)(UserSessionState + 20896);
      if ( !v10 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v10[2];
      v10[2] = 0LL;
      if ( !*(_DWORD *)(*v10 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v10, v7, v9);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v8, v7, v9) )
  {
    v11 = UserActivateMITInputProcessing(a1, &v14);
    v4 = v14;
  }
  else
  {
    v11 = 0;
    UserSetLastError(5);
  }
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v2 = (_QWORD *)MmUserProbeAddress;
  }
  *v2 = v4;
  UserSessionSwitchLeaveCritWithNonPaged(MmUserProbeAddress, MmUserProbeAddress, v12);
  return v11;
}
