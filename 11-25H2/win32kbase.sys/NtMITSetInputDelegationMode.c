/*
 * XREFs of NtMITSetInputDelegationMode
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     CitEnableKeyboardDelegation
 *     DestroyDeferredUnlockObjectAssignmentList
 *     HMUnlockObject
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetInputDelegationModeImpl
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetInputDelegationMode(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // r14
  __int64 v7; // rbp
  __int64 UserSessionState; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r9
  struct _CIT_PROCESS **ProcessInfo; // rbx
  struct _CIT_PROCESS **v28; // rax
  _BYTE v30[80]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v31[80]; // [rsp+90h] [rbp-68h] BYREF

  v5 = (unsigned int)a2;
  v7 = (unsigned int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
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
      v14 = *(__int64 **)(UserSessionState + 20896);
      if ( !v14 )
      {
        break;
      }
      *(_QWORD *)(UserSessionState + 20896) = v14[2];
      v13 = *v14;
      v14[2] = 0LL;
      if ( !*(_DWORD *)(v13 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
      }
      HMUnlockObject(*v14, v10, v12);
    }
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !IsInputThread(v11, v10, v12) )
  {
    goto LABEL_9;
  }
  if ( a4 )
  {
    if ( !(_DWORD)v7 || !a3 || (a4 & 0xFFFFFFF8) != 0 )
    {
      v17 = 87;
      goto LABEL_10;
    }
    if ( !*(_QWORD *)(W32GetUserSessionState(v16, v15) + 20080)
      || (v24 = W32GetUserSessionState(v23, v22),
          (_DWORD)v7 != ((unsigned int)PsGetThreadProcessId(**(PETHREAD **)(v24 + 20080)) & 0xFFFFFFFC)) )
    {
LABEL_9:
      v17 = 5;
LABEL_10:
      v18 = 0;
      UserSetLastError(v17);
      goto LABEL_20;
    }
  }
  v18 = SetInputDelegationModeImpl(v7, (unsigned int)v5, a3, a4);
  if ( v18 && (_DWORD)v5 )
  {
    CLockProcessByPid::CLockProcessByPid((__int64)v31, v7, 0, v25, 1, 0LL);
    CLockProcessByPid::CLockProcessByPid((__int64)v30, v5, 0, v26, 1, 0LL);
    ProcessInfo = (struct _CIT_PROCESS **)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v30);
    v28 = (struct _CIT_PROCESS **)CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v31);
    CitEnableKeyboardDelegation(a4 & 1, v28, ProcessInfo);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v30);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v31);
  }
LABEL_20:
  UserSessionSwitchLeaveCritWithNonPaged(v20, v19, v21);
  return v18;
}
