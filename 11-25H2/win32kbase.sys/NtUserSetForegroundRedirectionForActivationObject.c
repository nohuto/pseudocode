/*
 * XREFs of NtUserSetForegroundRedirectionForActivationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetForegroundRedirectionForActivationObject(volatile void *Source, volatile void *a2)
{
  __int64 UserSessionState; // rsi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  ULONG v17; // eax
  struct _LUID v19; // [rsp+30h] [rbp-48h] BYREF
  struct _LUID v20; // [rsp+38h] [rbp-40h] BYREF
  struct _LUID Destination; // [rsp+90h] [rbp+18h] BYREF
  struct _LUID v22; // [rsp+98h] [rbp+20h] BYREF

  UserSessionState = W32GetUserSessionState(Source, a2);
  v5 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v5;
  v8 = 1;
  if ( v5 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(UserSessionState + 20896);
      if ( !v9 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v9[2];
      v9[2] = 0LL;
      if ( !*(_DWORD *)(*v9 + 8) )
      {
        Destination.LowPart = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v9, v6, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = Destination;
  v22 = 0LL;
  RtlCopyFromUser(&v22, a2, 8uLL);
  v19 = v22;
  v12 = W32GetUserSessionState(v11, v10);
  v13 = CActivationObjectManager::SetForegroundRedirectionLuid(*(CActivationObjectManager **)(v12 + 20040), &v20, &v19);
  if ( v13 < 0 )
  {
    v8 = 0;
    v17 = RtlNtStatusToDosError(v13);
    UserSetLastError(v17);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
