/*
 * XREFs of NtUserSetProcessMousewheelRoutingMode
 * Callers:
 *     <none>
 * Callees:
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetProcessMousewheelRoutingMode(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 UserSessionState; // rbp
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 *v10; // rsi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // edi
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax

  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v8 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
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
      HMUnlockObject(*v10, v5, v7);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v6);
  v14 = (__int64)CurrentProcessWin32Process;
  if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
  {
    goto LABEL_18;
  }
  if ( !v2 )
  {
    v16 = CurrentProcessWin32Process[101] & 0xFFFFFFFFFFFEFFFFuLL;
    goto LABEL_16;
  }
  v15 = v2 - 1;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      v16 = CurrentProcessWin32Process[101] | 0x10000LL;
LABEL_16:
      *(_QWORD *)(v14 + 808) = v16;
      v18 = v16 & 0xFFFFFFFFFFFF7FFFuLL;
      goto LABEL_17;
    }
LABEL_18:
    UserSetLastError(87);
    goto LABEL_19;
  }
  v17 = CurrentProcessWin32Process[101] & 0xFFFFFFFFFFFEFFFFuLL;
  *(_QWORD *)(v14 + 808) = v17;
  v18 = v17 | 0x8000;
LABEL_17:
  *(_QWORD *)(v14 + 808) = v18;
  v8 = 1LL;
LABEL_19:
  UserSessionSwitchLeaveCritWithNonPaged(v12, v14, v13);
  return v8;
}
