/*
 * XREFs of ?xxxDwmProcessStartup@@YAJPEAX@Z
 * Callers:
 *     NtUserRegisterSessionPort
 * Callees:
 *     ?SetDwmApiPort@@YAXPEAX@Z
 *     CheckDwmProcessSecurityIdentifier
 *     DestroyDeferredUnlockObjectAssignmentList
 *     GreDxgkRegisterDwmProcess
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     HMUnlockObject
 *     IsUserEnableConsoleModeSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostWinlogonMessage
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserEnableConsoleMode
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall xxxDwmProcessStartup(void *a1, __int64 a2)
{
  _BOOL8 v2; // r12
  void *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  void **v8; // r14
  int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 UserSessionState; // rbx
  __int64 v20; // rax
  __int64 CurrentProcessWin32Process; // rax
  char v22; // al
  __int64 *v23; // rbx
  void *CurrentProcess; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 ProcessWin32Process; // rax
  __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r14
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rax
  char v56; // al
  __int64 *v57; // rbx
  PVOID v59; // [rsp+48h] [rbp-60h]
  PVOID Object[11]; // [rsp+50h] [rbp-58h] BYREF
  int v62; // [rsp+C0h] [rbp+18h]
  _QWORD *v63; // [rsp+C8h] [rbp+20h]

  LOBYTE(v2) = 0;
  v59 = 0LL;
  v3 = 0LL;
  v8 = (void **)(W32GetUserSessionState(a1, a2) + 58040);
  Object[1] = v8;
  if ( *v8 )
  {
    v9 = -1073741768;
  }
  else
  {
    v9 = CheckDwmProcessSecurityIdentifier();
  }
  if ( (int)IsUserEnableConsoleModeSupported(v5, v4, v6, v7) >= 0 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
    v9 = UserEnableConsoleMode(0LL, v14, v15, v16);
    v2 = v9 >= 0;
    UserSessionState = W32GetUserSessionState(v18, v17);
    v63 = (_QWORD *)UserSessionState;
    v20 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            (struct _FAST_ERESOURCE **)UserSessionState,
            1,
            0,
            (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v11 = v20;
    *(_QWORD *)(UserSessionState + 16) = v20;
    if ( v20 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v20 + 536), 0, 0) & 0x1000000) == 0
        || *(char *)(v20 + 1376) < 0 )
      {
        goto LABEL_12;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20);
      v10 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v10 = v11 & CurrentProcessWin32Process;
      }
      if ( !v10 || (v22 = 1, *(_BYTE *)(v10 + 1204) != 1) )
      {
LABEL_12:
        v22 = 0;
      }
      LOBYTE(v2) = v9 >= 0;
      if ( v22 )
      {
        v23 = *(__int64 **)(UserSessionState + 20896);
        if ( v23 )
        {
          do
          {
            v63[2612] = v23[2];
            v23[2] = 0LL;
            if ( !*(_DWORD *)(*v23 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v23, v10, v12);
            v23 = (__int64 *)v63[2612];
          }
          while ( v23 );
          v3 = 0LL;
        }
        DestroyDeferredUnlockObjectAssignmentList(v63 + 2616);
        DestroyDeferredUnlockObjectAssignmentList(v63 + 2614);
        LOBYTE(v2) = v9 >= 0;
      }
    }
  }
  if ( *v8 )
  {
    v9 = -1073741768;
  }
  v62 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  v11 = (__int64)a1;
  if ( a1 )
  {
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(a1, 1u, LpcPortObjectType, 1, Object, 0LL);
    v62 = v9;
    v59 = Object[0];
  }
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v11, v10, v12, v13);
  v9 = ObReferenceObjectByPointer(CurrentProcess, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  v62 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  v3 = (void *)PsGetCurrentProcess(v11, v10, v12, v13);
  GreLockDwmState(v26, v25, v27, v28);
  if ( *v8 )
  {
    v9 = -1073741768;
    v62 = -1073741768;
  }
  else
  {
    *v8 = v3;
    SetDwmApiPort(v59, v29);
  }
  GreUnlockDwmState(v30, v29, v31, v32);
  if ( v9 < 0 || (v9 = GreDxgkRegisterDwmProcess(v11), v62 = v9, v9 < 0) )
  {
LABEL_42:
    GreLockDwmState(v11, v10, v12, v13);
    if ( *v8 == v3 )
    {
      SetDwmApiPort(0LL, v38);
      *v8 = 0LL;
    }
    GreUnlockDwmState(v39, v38, v40, v41);
    if ( v59 )
    {
      ObfDereferenceObject(v59);
    }
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    if ( !*v8 && v2 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v43, v42, v44);
      UserEnableConsoleMode(1LL, v45, v46, v47);
      v50 = W32GetUserSessionState(v49, v48);
      v51 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v50,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v50 + 16) = v51;
      if ( v51 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v51 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v51 + 1376) >= 0 )
        {
          v54 = PsGetCurrentProcessWin32Process(v51);
          if ( !v54 )
          {
            return (unsigned int)v9;
          }
          v52 = -(__int64)(*(_QWORD *)v54 != 0LL);
          v55 = v52 & v54;
          if ( !v55 )
          {
            return (unsigned int)v9;
          }
          v56 = *(_BYTE *)(v55 + 1204);
          if ( v56 != 1 )
          {
            return (unsigned int)v9;
          }
        }
        else
        {
          v56 = 0;
        }
        if ( v56 )
        {
          v57 = *(__int64 **)(v50 + 20896);
          if ( v57 )
          {
            do
            {
              *(_QWORD *)(v50 + 20896) = v57[2];
              v57[2] = 0LL;
              if ( !*(_DWORD *)(*v57 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v57, v52, v53);
              v57 = *(__int64 **)(v50 + 20896);
            }
            while ( v57 );
            v9 = v62;
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v50 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v50 + 20912));
        }
      }
    }
  }
  else
  {
    ProcessWin32Process = PsGetProcessWin32Process((__int64)v3);
    if ( ProcessWin32Process )
    {
      ProcessWin32Process &= -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
    }
    v34 = *(_QWORD *)(ProcessWin32Process + 336);
    if ( *(_QWORD *)(v34 + 712) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 361);
    }
    if ( *(_QWORD *)(v34 + 528) )
    {
      *(_QWORD *)(*(_QWORD *)(v34 + 528) + 224LL) |= 0x24uLL;
    }
    v35 = PsGetProcessWin32Process((__int64)v3);
    if ( v35 )
    {
      v37 = -*(_QWORD *)v35;
      v36 = -(__int64)(*(_QWORD *)v35 != 0LL);
      v35 &= v36;
    }
    *(_DWORD *)(v35 + 276) |= 0xC0u;
    if ( *(_QWORD *)(W32GetUserSessionState(v37, v36) + 58040) )
    {
      PostWinlogonMessage(1037LL, 0LL);
    }
  }
  return (unsigned int)v9;
}
