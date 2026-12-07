/*
 * XREFs of SignalManagerSetSignal
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?PerformDelayedSwitchToApplicationDesktopCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     ?WMsgDisplayOffHandler@@YAXH@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     TopCallout
 *     UserPresenceWNFCallback
 * Callees:
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall SignalManagerSetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v6; // r15
  unsigned int v8; // edi
  DWORD LastError; // eax
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  __int64 v13; // r8
  __int128 *v14; // r12
  __int64 v15; // rcx
  char *LockSemaphore; // rax
  char *v17; // rsi
  _QWORD *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-68h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+50h] [rbp-38h]

  v6 = a2;
  v8 = 0;
  v22 = 0LL;
  v23 = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, a2);
  }
  RtlEnterCriticalSection(CriticalSection);
  if ( !SetEvent(CriticalSection[1].DebugInfo) )
  {
    LastError = GetLastError();
    v8 = LastError;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 17;
      v12 = LastError;
LABEL_22:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v12);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  v13 = 4 * v6;
  v21 = v13;
  *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13) = *((_DWORD *)CriticalSection[1].OwningThread + v6) + 1;
  v14 = &v22;
  if ( a4 )
  {
    v14 = a4;
  }
  if ( (*(_BYTE *)(a3 + 8) & 2) == 0 )
  {
    v15 = 24 * v6;
    LockSemaphore = (char *)CriticalSection[1].LockSemaphore;
    *(_OWORD *)&LockSemaphore[v15] = *v14;
    *(_QWORD *)&LockSemaphore[v15 + 16] = *((_QWORD *)v14 + 2);
LABEL_14:
    *(_QWORD *)((char *)CriticalSection[1].LockSemaphore + v15 + 16) = 0LL;
LABEL_15:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(v20) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13);
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
        v6,
        v20);
    }
    goto LABEL_36;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
      v6,
      *((_DWORD *)CriticalSection[1].OwningThread + v6));
    v13 = 4 * v6;
  }
  v15 = 24 * v6;
  v17 = (char *)CriticalSection[1].LockSemaphore + 24 * v6;
  if ( *(_DWORD *)((char *)CriticalSection[1].OwningThread + v13) == 1 )
  {
    *(_OWORD *)v17 = *v14;
    *((_QWORD *)v17 + 2) = *((_QWORD *)v14 + 2);
    goto LABEL_14;
  }
  if ( v17 )
  {
    while ( *((_QWORD *)v17 + 2) )
    {
      v17 = (char *)*((_QWORD *)v17 + 2);
    }
  }
  else
  {
    v17 = 0LL;
  }
  v18 = HeapAlloc(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( v18 )
  {
    *(_OWORD *)v18 = *v14;
    v18[2] = 0LL;
    *((_QWORD *)v17 + 2) = v18;
    v8 = 0;
    v13 = v21;
    goto LABEL_15;
  }
  v8 = 14;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v11 = 19;
    v12 = 14;
    goto LABEL_22;
  }
LABEL_36:
  RtlLeaveCriticalSection(CriticalSection);
  return v8;
}
