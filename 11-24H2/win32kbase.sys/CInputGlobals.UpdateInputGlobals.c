/*
 * XREFs of ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     NtMITUpdateInputGlobals
 *     rimDoUpdateInputGlobalsWorkItem
 *     xxxProcessKeyEvent
 * Callees:
 *     ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 *     ?KnownInputTypeFromLinpSource@@YA?AW4InputType@@W4_LINP_SOURCE@@@Z
 *     ?UpdateInputGlobals@Power@InputTraceLogging@@SAXW4_LINP_SOURCE@@GK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEditionKeepMachineUp
 *     ApiSetTraceLoggingUserIsActive
 *     CitLastInputUpdate
 *     EtwTraceUserIsActive
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall CInputGlobals::UpdateInputGlobals(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // ebx
  unsigned int v9; // esi
  int v11; // eax
  unsigned int v12; // edx
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 UserSessionState; // rax
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v28; // rax
  PCSID ExplicitScope; // [rsp+20h] [rbp-48h]
  SID v30; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v9 = a3;
  if ( (a6 & 0x20) != 0 )
  {
    v11 = KnownInputTypeFromLinpSource(a3, a6, a3, 2LL, (__int64)ExplicitScope);
    v6 |= 4u;
    if ( (v11 & *(_DWORD *)(a1 + 148)) == 0 )
    {
      v6 = v12;
    }
    if ( (v11 & *(_DWORD *)(a1 + 144)) != 0 )
    {
      v6 |= v13;
    }
  }
  InputTraceLogging::Power::UpdateInputGlobals(v9, a4, v6);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
  v18 = *(volatile signed __int32 **)(W32GetUserSessionState(v15, v14, v16) + 21056);
  if ( (*v18 & 0x2000) != 0 )
  {
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  }
  else
  {
    *(_DWORD *)(a1 + 136) = v9;
    *(_BYTE *)(a1 + 140) = (v6 & 8) != 0;
    if ( v9 != 1 )
    {
      v18 = *(volatile signed __int32 **)(W32GetUserSessionState(v18, v17, v19) + 21056);
      _InterlockedAnd(v18, 0xFFFFFFBF);
    }
    if ( (v6 & 0x10) == 0 )
    {
      if ( (unsigned __int64)(a2 - *(_QWORD *)(a1 + 64)) > 0x1F4 )
      {
        *(_DWORD *)&v30.Revision = W32GetCurrentWin32kSessionId();
        if ( ZwUpdateWnfStateData(&WNF_ISM_LAST_USER_ACTIVITY, 0LL, 0, 0LL, &v30, 0, 0) < 0 )
        {
          a6 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 255);
        }
        v28 = *(_QWORD *)(a1 + 72);
        *(_QWORD *)(a1 + 128) = v28;
        *(_QWORD *)(a1 + 72) = v28 + 1;
        *(_QWORD *)(a1 + 64) = a2;
      }
      if ( !*(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 20248) || (v6 & 8) == 0 )
      {
        CInputGlobals::_UpdateLastInputTime((__int64 *)a1, a2, v9);
      }
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
    UserSessionState = W32GetUserSessionState(v21, v20, v22);
    a6 = 0;
    *(_QWORD *)&v30.Revision = 0LL;
    *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4968LL) = a2;
    if ( (unsigned int)EtwTraceUserIsActive(&a6, (LONGLONG *)&v30, v24) )
    {
      ApiSetTraceLoggingUserIsActive(a6, *(__int64 *)&v30.Revision, v25, v26);
    }
    if ( (v6 & 0x10) == 0 )
    {
      CitLastInputUpdate(v9, (unsigned int)a2, a4, v6);
      ApiSetEditionKeepMachineUp((unsigned int)a2, v9, a5, v6);
    }
  }
  return 1;
}
