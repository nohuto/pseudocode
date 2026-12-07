/*
 * XREFs of NtUserActivateKeyboardLayout
 * Callers:
 *     <none>
 * Callees:
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ApiSetEditionGetProcessWindowStation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     xxxActivateKeyboardLayout
 */

struct tagKL *__fastcall NtUserActivateKeyboardLayout(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  __int64 UserSessionState; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  struct tagKL *v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagWINDOWSTATION *ProcessWindowStation; // rax

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v5;
  v9 = v5;
  if ( v5 )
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
      HMUnlockObject(*v11, v6, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v9 + 464), 1u) )
  {
    ProcessWindowStation = (struct tagWINDOWSTATION *)ApiSetEditionGetProcessWindowStation(v13, v12, v14, v15);
    v8 = xxxActivateKeyboardLayout(ProcessWindowStation, a1, v2, 0LL);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v8;
}
