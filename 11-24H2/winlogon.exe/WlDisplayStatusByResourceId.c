/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z
 *     IsWinLogonExtPresent
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned __int16 a1, int a2, unsigned int a3, __int64 a4)
{
  int v6; // r15d
  char *v9; // rsi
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
  char *v28; // rax
  HANDLE v29; // rax

  v6 = a2;
  if ( !IsWinLogonExtPresent() )
  {
    return 0LL;
  }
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
      }
LABEL_27:
      v6 = a2;
      goto LABEL_28;
    }
    v12 = *(void **)(a4 + 136);
    v13 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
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
          WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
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
      {
        WPP_SF_d(*((_QWORD *)v15 + 2), 0x16u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v13);
      }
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
        v28 = (char *)HeapAlloc(ProcessHeap, 8u, v26 + 2);
        v9 = v28;
        if ( v28 )
        {
          memcpy_0(v28, v23, v26);
        }
      }
    }
  }
  if ( v10 )
  {
    CUser::StopImpersonating(v18);
  }
  if ( v9 )
  {
    v11 = WlDisplayStatus(v9, v6, a3);
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v9);
  }
  return v11;
}
