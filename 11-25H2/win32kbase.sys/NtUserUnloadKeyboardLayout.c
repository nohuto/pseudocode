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
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int8 v9; // bl
  __int64 v10; // rax
  __int64 *v11; // rdi
  struct tagWINDOWSTATION *ProcessWindowStation; // rdi
  struct tagTHREADINFO *v13; // rax
  ULONG_PTR v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v9 = 0;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v11 = *(__int64 **)(UserSessionState + 20896);
      if ( !v11 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v11[2];
      v10 = *v11;
      v11[2] = 0LL;
      if ( !*(_DWORD *)(v10 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v11, v5, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(v6, v5, v7, v8);
  v13 = PtiCurrent();
  v14 = HKLtoPKL((__int64)v13, a1);
  if ( v14 )
  {
    v9 = xxxInternalUnloadKeyboardLayout(ProcessWindowStation, v14, 0);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v9;
}
