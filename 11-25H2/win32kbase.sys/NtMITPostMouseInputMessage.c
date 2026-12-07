/*
 * XREFs of NtMITPostMouseInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostMouseInputMessage
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITPostMouseInputMessage(volatile void *Source, __int64 a2, void *a3, _QWORD *a4)
{
  unsigned int v6; // r12d
  __int64 UserSessionState; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // rbx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 Destination[3]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v22[4]; // [rsp+40h] [rbp-48h] BYREF

  v6 = a2;
  UserSessionState = W32GetUserSessionState(Source, a2);
  v9 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      v13 = *(__int64 **)(UserSessionState + 20896);
      if ( !v13 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v13[2];
      v13[2] = 0LL;
      if ( !*(_DWORD *)(*v13 + 8) )
      {
        LODWORD(Destination[0]) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v13, v10, v12);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( IsInputThread(v11, v10, v12) )
  {
    v22[0] = 0LL;
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v18 = Destination[0];
    v22[1] = Destination[0];
    if ( a4 )
    {
      v21 = 0LL;
      RtlCopyFromUser(&v21, a4, 8uLL);
      v22[0] = v21;
      a4 = v22;
    }
    v16 = (unsigned int)-!PostMouseInputMessage(v18, v6, a3, (struct _mouseCursorEvent *)a4);
    v14 = v16 & 0xC0000001;
  }
  else
  {
    v14 = -1073741823;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v14;
}
