/*
 * XREFs of NtMITPostWindowEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _HMPkheFromObjectWorker
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     HMValidateHandleNoSecure
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostEvent
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

_BOOL8 __fastcall NtMITPostWindowEventMessage(
        __int64 a1,
        volatile void *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r12
  BOOL v9; // edi
  __int64 UserSessionState; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rsi
  int *v20; // rax
  struct tagTHREADINFO *v21; // rbx
  __int64 Destination[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h]

  v5 = a4;
  v9 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v11;
  if ( v11 )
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
      HMUnlockObject(*v15, v12, v14);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v13, v12, v14) )
  {
    v19 = 0LL;
    v24 = 0LL;
    if ( a2 )
    {
      Destination[0] = 0LL;
      RtlCopyFromUser(Destination, a2, 8uLL);
      v19 = Destination[0];
      v24 = Destination[0];
    }
    v20 = (int *)HMValidateHandleNoSecure(a1, 255);
    if ( v20 )
    {
      v21 = *(struct tagTHREADINFO **)(HMPkheFromObjectWorker(v20, v16, v18) + 8);
      if ( v21 == PtiCurrent() )
      {
        v9 = PostEvent(a1, v19, a3, v5, a5);
      }
    }
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v17, v16, v18);
  return v9;
}
