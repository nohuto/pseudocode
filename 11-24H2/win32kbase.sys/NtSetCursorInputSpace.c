/*
 * XREFs of NtSetCursorInputSpace
 * Callers:
 *     <none>
 * Callees:
 *     ?BindMouse@CInputConfig@@QEAAJU_LUID@@@Z
 *     ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtSetCursorInputSpace(struct _LUID a1, __int64 a2)
{
  __int64 UserSessionState; // rbp
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  ULONG v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v7 = 0LL;
  *(_QWORD *)(UserSessionState + 16) = v4;
  if ( v4 )
  {
    while ( 1 )
    {
      v9 = *(__int64 **)(UserSessionState + 20896);
      if ( !v9 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v9[2];
      v8 = *v9;
      v9[2] = 0LL;
      if ( !*(_DWORD *)(v8 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v9, v5, v6);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( (unsigned int)IsCurrentProcessDwm() )
  {
LABEL_16:
    v19 = W32GetUserSessionState(v11, v10);
    v12 = CInputConfig::BindMouse(*(struct _LUID **)(v19 + 19824), a1);
    if ( v12 >= 0 )
    {
      v7 = 1LL;
      goto LABEL_18;
    }
    goto LABEL_10;
  }
  v12 = UIPrivilegeIsolation::CheckCapability(L"shellExperienceComposer", (const unsigned __int16 *)v10);
  if ( v12 >= 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
    if ( CurrentProcessWin32Process )
    {
      v11 = -*(_QWORD *)CurrentProcessWin32Process;
      v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v10;
    }
    if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0 )
    {
      v14 = 5;
      goto LABEL_11;
    }
    goto LABEL_16;
  }
LABEL_10:
  v14 = RtlNtStatusToDosError(v12);
LABEL_11:
  UserSetLastError(v14);
LABEL_18:
  UserSessionSwitchLeaveCritWithNonPaged(v16, v15, v17);
  return v7;
}
