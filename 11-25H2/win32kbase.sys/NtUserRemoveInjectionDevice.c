/*
 * XREFs of NtUserRemoveInjectionDevice
 * Callers:
 *     NtUserCreateSyntheticPointerDevice2
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RIMIDERemoveInjectionDevice
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserRemoveInjectionDevice(char *a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  char *v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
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
        LODWORD(Object) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v8, v5, v6);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  Object = 0LL;
  if ( (int)RawInputManagerDeviceObjectResolveHandle(a1, 3u, 1, &Object) < 0 )
  {
    v10 = 0;
    UserSetLastError(6);
  }
  else
  {
    v10 = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v12 = *(_QWORD *)(CurrentProcessWin32Process + 888);
    v13 = Object;
    if ( !v12 )
    {
      goto LABEL_17;
    }
    v14 = *(char **)(v12 + 96);
    if ( !v14 )
    {
      goto LABEL_17;
    }
    Object = 0LL;
    if ( (int)RawInputManagerDeviceObjectResolveHandle(v14, 3u, 1, &Object) < 0 )
    {
      goto LABEL_17;
    }
    if ( v13 == Object )
    {
      v10 = 0;
      UserSetLastError(6);
    }
    ObfDereferenceObject(Object);
    if ( v10 == 1 )
    {
LABEL_17:
      v15 = v13[49];
      RIMLockExclusive((PULONG_PTR)(v15 + 104));
      if ( (v13[32] & 4) == 0 )
      {
        RIMIDERemoveInjectionDevice((__int64)v13);
      }
      RIMUnlockExclusive((unsigned __int64 *)(v15 + 104));
    }
    ObfDereferenceObject(v13);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v10;
}
