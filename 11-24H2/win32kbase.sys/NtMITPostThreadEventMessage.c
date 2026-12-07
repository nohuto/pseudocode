/*
 * XREFs of NtMITPostThreadEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostThreadEvent
 *     PtiFromThreadId
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostThreadEventMessage(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r12
  int v8; // r15d
  __int64 UserSessionState; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 *v15; // rdi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 Destination[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]

  v5 = a4;
  v8 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v10;
  v14 = 0;
  if ( v10 )
  {
    while ( 1 )
    {
      v15 = *(__int64 **)(UserSessionState + 20896);
      if ( !v15 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v15[2];
      v15[2] = 0LL;
      if ( !*(_DWORD *)(*v15 + 8) )
      {
        LODWORD(Destination[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v15, v11, v13);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v12, v11, v13) )
  {
    v20 = 0LL;
    v24 = 0LL;
    if ( a2 )
    {
      Destination[0] = 0LL;
      RtlCopyFromUser(Destination, a2, 8uLL);
      v20 = Destination[0];
      v24 = Destination[0];
    }
    v21 = PtiFromThreadId(v8);
    if ( v21 )
    {
      LOBYTE(v14) = PostThreadEvent(v21, v20, a3, v5, a5);
      goto LABEL_16;
    }
    v16 = 87;
  }
  else
  {
    v16 = 5;
  }
  UserSetLastError(v16);
LABEL_16:
  UserSessionSwitchLeaveCritWithNonPaged(v18, v17, v19);
  return v14;
}
