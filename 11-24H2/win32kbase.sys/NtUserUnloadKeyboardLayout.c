/*
 * XREFs of NtUserUnloadKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInternalUnloadKeyboardLayout@@YA_NPEAUtagWINDOWSTATION@@PEAUtagKL@@I@Z
 *     ApiSetEditionGetProcessWindowStation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HKLtoPKL
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserUnloadKeyboardLayout(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int8 v7; // bl
  __int64 v8; // rax
  __int64 *v9; // rdi
  struct tagWINDOWSTATION *ProcessWindowStation; // rdi
  struct tagTHREADINFO *v11; // rax
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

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
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation();
  v11 = PtiCurrent();
  v12 = HKLtoPKL((__int64)v11, a1);
  if ( v12 )
  {
    v7 = xxxInternalUnloadKeyboardLayout(ProcessWindowStation, v12, 0);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return v7;
}
