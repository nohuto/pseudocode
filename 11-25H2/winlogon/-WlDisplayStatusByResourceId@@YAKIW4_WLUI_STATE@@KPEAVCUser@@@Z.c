/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140032470
 * Callers:
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045FA0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140046CA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14004A7E8 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EDB0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050540 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400526F0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14005619C (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140059B40 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x1400656C8 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140071230 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x14009B1C8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14005E0F4 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x1400977F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned __int16 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // r15d
  void *v9; // rsi
  BOOL v10; // r14d
  unsigned int v11; // r12d
  void *v12; // rdi
  int v13; // ebp
  DWORD LastError; // eax
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  HRSRC Resource; // rax
  CUser *v18; // rcx
  HGLOBAL v19; // rax
  _WORD *v20; // rax
  _WORD *v21; // rdi
  unsigned __int16 v22; // ax
  char *v23; // rdi
  int i; // ebx
  char *v25; // rdi
  size_t v26; // rbp
  HANDLE ProcessHeap; // rax
  void *v28; // rax
  HANDLE v29; // rax

  v6 = a2;
  if ( !(unsigned __int8)IsWinLogonExtPresent() )
    return 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 14;
  if ( a4 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
LABEL_27:
      v6 = a2;
      goto LABEL_28;
    }
    v12 = *(void **)(a4 + 136);
    v13 = 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
    {
      if ( !ImpersonateLoggedOnUser(v12) )
      {
        LastError = GetLastError();
        v13 = LastError;
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 27;
LABEL_20:
          WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, LastError);
          goto LABEL_21;
        }
        goto LABEL_22;
      }
    }
    else if ( !ImpersonateLoggedOnUser(v12) )
    {
      LastError = GetLastError();
      v13 = LastError;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 29;
        goto LABEL_20;
      }
LABEL_22:
      v10 = v13 == 0;
      if ( v13 && v15 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 1) != 0 && *((_BYTE *)v15 + 25) >= 2u )
        WPP_SF_d(*((_QWORD *)v15 + 2), 0x16u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v13);
      goto LABEL_27;
    }
LABEL_21:
    v15 = WPP_GLOBAL_Control;
    goto LABEL_22;
  }
LABEL_28:
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v19 = LoadResource(0LL, Resource);
    if ( v19 )
    {
      v20 = LockResource(v19);
      v21 = v20;
      if ( v20 )
      {
        v22 = *v20;
        v23 = (char *)(v21 + 1);
        for ( i = a1 & 0xF; i; --i )
        {
          v25 = &v23[2 * v22];
          v22 = *(_WORD *)v25;
          v23 = v25 + 2;
        }
        v26 = 2LL * v22;
        ProcessHeap = GetProcessHeap();
        v28 = HeapAlloc(ProcessHeap, 8u, v26 + 2);
        v9 = v28;
        if ( v28 )
          memcpy_0(v28, v23, v26);
      }
    }
  }
  if ( v10 )
    CUser::StopImpersonating(v18);
  if ( v9 )
  {
    v11 = WlDisplayStatus(v9, v6, a3);
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v9);
  }
  return v11;
}
