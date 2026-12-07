/*
 * XREFs of NtKSTInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsKSTThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserKSTInitialize
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtKSTInitialize(void *a1, void *a2)
{
  __int64 UserSessionState; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  HANDLE v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0;
  *(_QWORD *)(UserSessionState + 16) = v5;
  if ( v5 )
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
      HMUnlockObject(*v10, v6, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( ((unsigned int)IsCurrentProcessDwm()
     || (v13 = *(HANDLE *)(W32GetUserSessionState(v12, v11) + 51056), PsGetCurrentProcessId() == v13))
    && *(_DWORD *)(W32GetUserSessionState(v12, v11) + 20272) )
  {
    if ( !IsKSTThread(v12, v11, v14) )
    {
      v8 = UserKSTInitialize(a1, a2);
      goto LABEL_16;
    }
  }
  else if ( !*(_DWORD *)(W32GetUserSessionState(v12, v11) + 20272) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5074);
  }
  UserSetLastError(5);
LABEL_16:
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v8;
}
