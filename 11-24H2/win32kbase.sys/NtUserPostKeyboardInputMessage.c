/*
 * XREFs of NtUserPostKeyboardInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleLeftRightVKs@CKeyboardProcessor@@SAEE@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ApiSetEditionPostKeyboardInputMessage
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserPostKeyboardInputMessage(__int64 a1, volatile void *a2, __int64 a3)
{
  unsigned int v5; // r14d
  __int64 UserSessionState; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  char v12; // al
  __int64 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int16 v20; // r9
  __int16 v21; // r10
  __int16 v22; // r11
  unsigned __int32 v23; // ebx
  ULONG v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int128 Destination; // [rsp+60h] [rbp-68h] BYREF
  int v29; // [rsp+70h] [rbp-58h]
  __int128 v30; // [rsp+80h] [rbp-48h]
  int v31; // [rsp+90h] [rbp-38h]

  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         1,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 536), 0, 0) & 0x1000000) != 0
    && *(char *)(v7 + 1376) >= 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_16;
    }
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v11 = v8 & CurrentProcessWin32Process;
    if ( !v11 )
    {
      goto LABEL_16;
    }
    v12 = *(_BYTE *)(v11 + 1204);
    if ( v12 != 1 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v12 = 0;
  }
  if ( v12 )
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
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v13, v8, v9);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
LABEL_16:
  v30 = 0LL;
  v31 = 0;
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
    Destination = 0LL;
    v29 = 0;
    RtlCopyFromUser(&Destination, a2, 0x14uLL);
    v30 = Destination;
    v31 = v29;
    LOBYTE(v18) = CKeyboardProcessor::HandleLeftRightVKs(BYTE8(Destination));
    v23 = ApiSetEditionPostKeyboardInputMessage(
            v5,
            v18,
            v19,
            (unsigned __int16)Destination,
            v22,
            v20,
            v29,
            v19,
            v21,
            a3);
    v24 = RtlNtStatusToDosError(v23);
    UserSetLastError(v24);
    UserSessionSwitchLeaveCritWithNonPaged(v26, v25, v27);
    return v23;
  }
  else
  {
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
    return 3221225506LL;
  }
}
