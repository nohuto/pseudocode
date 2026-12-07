/*
 * XREFs of NtUserGetInputContainerId
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ResolveContainerId
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall NtUserGetInputContainerId(volatile void *Source, __int64 a2, __int64 a3, volatile void *a4)
{
  __int64 UserSessionState; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  __int64 *v14; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdi
  int v20; // ecx
  __int64 v21; // rdx
  _DWORD *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rsi
  __int16 v27; // cx
  char v28; // al
  char v29; // al
  _OWORD *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  char v33; // al
  char v34; // al
  _DWORD Sourcea[8]; // [rsp+20h] [rbp-98h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-78h] BYREF
  __int128 v38; // [rsp+60h] [rbp-58h] BYREF

  UserSessionState = W32GetUserSessionState(Source, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v9;
  v13 = 0;
  if ( v9 )
  {
    while ( 1 )
    {
      v14 = *(__int64 **)(UserSessionState + 20896);
      if ( !v14 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v14[2];
      v14[2] = 0LL;
      if ( !*(_DWORD *)(*v14 + 8) )
      {
        Sourcea[1] = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v14, v10, v12);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  v38 = 0LL;
  Sourcea[0] = 0;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
  v19 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v17 = -*(_QWORD *)CurrentProcessWin32Process;
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v19 = v16 & CurrentProcessWin32Process;
  }
  if ( isChildPartition(v17, v16, v18) )
  {
    goto LABEL_11;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  v38 = Destination;
  if ( !ResolveContainerId((__int64)&v38, (__int64)Sourcea) || (v26 = ValidateHbwnd(a2, v24, v25)) == 0 || !a3 )
  {
    v20 = 87;
    goto LABEL_12;
  }
  v27 = *(_WORD *)(v19 + 1080);
  if ( v27 || (v28 = 1, *(_WORD *)(v19 + 1082)) )
  {
    v28 = 0;
  }
  if ( !v28 )
  {
    if ( v27 != LOWORD(Sourcea[0]) || (v29 = 1, *(_WORD *)(v19 + 1082) != HIWORD(Sourcea[0])) )
    {
      v29 = 0;
    }
    if ( !v29 )
    {
      goto LABEL_11;
    }
  }
  if ( !*(_QWORD *)(v26 + 136) )
  {
    v30 = (_OWORD *)Win32AllocPoolZInitImpl(256LL, 0x14uLL, 1684236117LL);
    *(_QWORD *)(v26 + 136) = v30;
    if ( !v30 )
    {
      v20 = 8;
      goto LABEL_12;
    }
    *v30 = 0LL;
  }
  v31 = *(_QWORD *)(v26 + 136);
  v32 = *(_QWORD *)(v31 + 8);
  if ( v32 )
  {
    if ( v32 != a3 )
    {
      goto LABEL_11;
    }
  }
  if ( *(_WORD *)v31 || (v33 = 1, *(_WORD *)(v31 + 2)) )
  {
    v33 = 0;
  }
  if ( !v33 )
  {
    if ( *(_WORD *)v31 != LOWORD(Sourcea[0]) || (v34 = 1, *(_WORD *)(v31 + 2) != HIWORD(Sourcea[0])) )
    {
      v34 = 0;
    }
    if ( !v34 )
    {
LABEL_11:
      v20 = 5;
LABEL_12:
      UserSetLastError(v20);
      goto LABEL_42;
    }
  }
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a4, Sourcea, 4uLL);
  v22 = *(_DWORD **)(v26 + 136);
  *v22 = Sourcea[0];
  *(_QWORD *)(*(_QWORD *)(v26 + 136) + 8LL) = a3;
  *(_DWORD *)(v19 + 1080) = Sourcea[0];
  v13 = 1;
LABEL_42:
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v22, v21, v23);
  return v13;
}
