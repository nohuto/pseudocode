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
  bool v2; // r12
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
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 ProcessWin32Process; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r14
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rax
  __int64 v51; // rax
  char v52; // al
  __int64 *v53; // rbx
  PVOID v55; // [rsp+48h] [rbp-60h]
  PVOID Object[11]; // [rsp+50h] [rbp-58h] BYREF
  int v58; // [rsp+C0h] [rbp+18h]
  _QWORD *v59; // [rsp+C8h] [rbp+20h]

  v2 = 0;
  v55 = 0LL;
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
    v59 = (_QWORD *)UserSessionState;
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
      v2 = v9 >= 0;
      if ( v22 )
      {
        v23 = *(__int64 **)(UserSessionState + 20896);
        if ( v23 )
        {
          do
          {
            v59[2612] = v23[2];
            v23[2] = 0LL;
            if ( !*(_DWORD *)(*v23 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
            }
            HMUnlockObject(*v23, v10, v12);
            v23 = (__int64 *)v59[2612];
          }
          while ( v23 );
          v3 = 0LL;
        }
        DestroyDeferredUnlockObjectAssignmentList(v59 + 2616);
        DestroyDeferredUnlockObjectAssignmentList(v59 + 2614);
        v2 = v9 >= 0;
      }
    }
  }
  if ( *v8 )
  {
    v9 = -1073741768;
  }
  v58 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  v11 = (__int64)a1;
  if ( a1 )
  {
    Object[0] = 0LL;
    v9 = ObReferenceObjectByHandle(a1, 1u, LpcPortObjectType, 1, Object, 0LL);
    v58 = v9;
    v55 = Object[0];
  }
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  CurrentProcess = (void *)PsGetCurrentProcess(v11, v10, v12, v13);
  v9 = ObReferenceObjectByPointer(CurrentProcess, 0x1FFFFFu, (POBJECT_TYPE)PsProcessType, 0);
  v58 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_42;
  }
  v3 = (void *)PsGetCurrentProcess(v11, v25, v26, v27);
  GreLockDwmState(v28);
  if ( *v8 )
  {
    v9 = -1073741768;
    v58 = -1073741768;
  }
  else
  {
    *v8 = v3;
    SetDwmApiPort(v55, v29);
  }
  GreUnlockDwmState(v30);
  if ( v9 < 0 || (v9 = GreDxgkRegisterDwmProcess(v11), v58 = v9, v9 < 0) )
  {
LABEL_42:
    GreLockDwmState(v11);
    if ( *v8 == v3 )
    {
      SetDwmApiPort(0LL, v36);
      *v8 = 0LL;
    }
    GreUnlockDwmState(v37);
    if ( v55 )
    {
      ObfDereferenceObject(v55);
    }
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    if ( !*v8 && v2 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v39, v38, v40);
      UserEnableConsoleMode(1LL, v41, v42, v43);
      v46 = W32GetUserSessionState(v45, v44);
      v47 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
              (struct _FAST_ERESOURCE **)v46,
              1,
              0,
              (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
      *(_QWORD *)(v46 + 16) = v47;
      if ( v47 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v47 + 536), 0, 0) & 0x1000000) != 0
          && *(char *)(v47 + 1376) >= 0 )
        {
          v50 = PsGetCurrentProcessWin32Process(v47);
          if ( !v50 )
          {
            return (unsigned int)v9;
          }
          v48 = -(__int64)(*(_QWORD *)v50 != 0LL);
          v51 = v48 & v50;
          if ( !v51 )
          {
            return (unsigned int)v9;
          }
          v52 = *(_BYTE *)(v51 + 1204);
          if ( v52 != 1 )
          {
            return (unsigned int)v9;
          }
        }
        else
        {
          v52 = 0;
        }
        if ( v52 )
        {
          v53 = *(__int64 **)(v46 + 20896);
          if ( v53 )
          {
            do
            {
              *(_QWORD *)(v46 + 20896) = v53[2];
              v53[2] = 0LL;
              if ( !*(_DWORD *)(*v53 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4674);
              }
              HMUnlockObject(*v53, v48, v49);
              v53 = *(__int64 **)(v46 + 20896);
            }
            while ( v53 );
            v9 = v58;
          }
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v46 + 20912));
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
    v32 = *(_QWORD *)(ProcessWin32Process + 336);
    if ( *(_QWORD *)(v32 + 712) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 361);
    }
    if ( *(_QWORD *)(v32 + 528) )
    {
      *(_QWORD *)(*(_QWORD *)(v32 + 528) + 224LL) |= 0x24uLL;
    }
    v33 = PsGetProcessWin32Process((__int64)v3);
    if ( v33 )
    {
      v35 = -*(_QWORD *)v33;
      v34 = -(__int64)(*(_QWORD *)v33 != 0LL);
      v33 &= v34;
    }
    *(_DWORD *)(v33 + 276) |= 0xC0u;
    if ( *(_QWORD *)(W32GetUserSessionState(v35, v34) + 58040) )
    {
      PostWinlogonMessage(1037LL, 0LL);
    }
  }
  return (unsigned int)v9;
}
