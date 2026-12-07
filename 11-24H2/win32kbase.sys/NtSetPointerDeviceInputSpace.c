/*
 * XREFs of NtSetPointerDeviceInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMSetPointerDeviceInputSpace
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtSetPointerDeviceInputSpace(char *a1, volatile void *a2, volatile void *a3)
{
  __int64 UserSessionState; // r14
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // edi
  __int64 *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID v15; // rsi
  NTSTATUS v16; // eax
  ULONG v17; // eax
  PVOID Object; // [rsp+20h] [rbp-A8h] BYREF
  __int64 Destination; // [rsp+30h] [rbp-98h] BYREF
  __int64 v21; // [rsp+38h] [rbp-90h] BYREF
  __int128 v22; // [rsp+50h] [rbp-78h] BYREF
  __int128 v23; // [rsp+70h] [rbp-58h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  v10 = 1;
  if ( v7 )
  {
    while ( 1 )
    {
      v11 = *(__int64 **)(UserSessionState + 20896);
      if ( !v11 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v11[2];
      v11[2] = 0LL;
      if ( !*(_DWORD *)(*v11 + 8) )
      {
        LODWORD(Object) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v11, v8, v9);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Object = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object) >= 0 )
  {
    if ( a2 )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, a2, 8uLL);
      v21 = Destination;
    }
    if ( a3 )
    {
      v22 = 0LL;
      RtlCopyFromUser(&v22, a3, 0x10uLL);
      v23 = v22;
    }
    v15 = Object;
    v16 = RIMSetPointerDeviceInputSpace(
            (__int64)Object,
            (struct _LUID *)((unsigned __int64)&v21 & -(__int64)(a2 != 0LL)),
            (__int128 *)((unsigned __int64)&v23 & -(__int64)(a3 != 0LL)));
    if ( v16 < 0 )
    {
      v10 = 0;
      v17 = RtlNtStatusToDosError(v16);
      UserSetLastError(v17);
    }
  }
  else
  {
    v10 = 0;
    UserSetLastError(87);
    v15 = Object;
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v13, v12, v14);
  return v10;
}
