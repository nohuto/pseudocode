/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 * Callees:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(__int64 a1, int a2)
{
  __int64 v2; // r8
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rcx
  void *v7; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_D(WPP_GLOBAL_Control[2].Logger, 0x3Du, &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
    v5 = WPP_GLOBAL_Control;
  }
  if ( a2 == 4 )
  {
    if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5[2].Flags[0] & 1) != 0 && v5[2].Level >= 4u )
    {
      WPP_SF_(v5[2].Logger, 0x3Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)a1, 0LL, v2);
  }
  else if ( a2 == 6 )
  {
    if ( v5 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v5[2].Flags[0] & 1) != 0 && v5[2].Level >= 4u )
    {
      WPP_SF_(v5[2].Logger, 0x3Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    if ( !*(_BYTE *)(a1 + 112) && !*(_DWORD *)(a1 + 96) )
    {
      v6 = *(_QWORD *)(a1 + 104);
      v10 = 0;
      v9 = 0;
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 64LL))(v6, &v10, &v9);
      if ( v9 == 1 )
      {
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast(v8, v7);
      }
    }
    *(_BYTE *)(a1 + 112) = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock((DevicesCharmProjectionManager *)a1);
}
