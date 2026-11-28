/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1802F9820
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x1802F9C94 (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYP.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1802FB490 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18016CA7C (WPP_SF_.c)
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x1802FA514 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1802FB490 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_D @ 0x1802FB628 (WPP_SF_D_ea_1802FB628.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(
        __int64 a1,
        unsigned int a2)
{
  PVOID *v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 12), 61LL, &WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 == 4 )
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      WPP_SF_((__int64)v4[12], 0x3Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)a1, 0LL);
  }
  else if ( a2 == 6 )
  {
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 108) & 1) != 0 && *((_BYTE *)v4 + 105) >= 4u )
      WPP_SF_((__int64)v4[12], 0x3Eu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    if ( !*(_BYTE *)(a1 + 112) && !*(_DWORD *)(a1 + 96) )
    {
      v5 = *(_QWORD *)(a1 + 104);
      v7 = 0;
      v6 = 0;
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v5 + 64LL))(v5, &v7, &v6);
      if ( v6 == 1 )
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast();
    }
    *(_BYTE *)(a1 + 112) = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock((DevicesCharmProjectionManager *)a1);
}
