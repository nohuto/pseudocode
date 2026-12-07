/*
 * XREFs of NtUserRegisterManipulationThread
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetThreadBasePriority
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterManipulationThread(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct tagTHREADINFO *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v3 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v6 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v3;
  if ( v3 )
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
      HMUnlockObject(*v8, v4, v5);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    v12 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20000) = v12;
    v17 = W32GetUserSessionState(v16, v15);
    SetThreadBasePriority(**(PETHREAD **)(v17 + 20000), 16);
    v6 = 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v6;
}
