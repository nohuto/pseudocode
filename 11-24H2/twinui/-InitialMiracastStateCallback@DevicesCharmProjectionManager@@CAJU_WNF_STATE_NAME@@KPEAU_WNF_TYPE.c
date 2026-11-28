/*
 * XREFs of ?InitialMiracastStateCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1802FAB40
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1802FC740 (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 *     WPP_SF_SDD @ 0x1802FC86C (WPP_SF_SDD_ea_1802FC86C.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::InitialMiracastStateCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        _DWORD *a5)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 12), 49, (_DWORD)a3, (_DWORD)a5 + 4, a5[131], a5[132]);
  }
  DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
    a4,
    a5 + 1,
    (unsigned int)a5[131],
    (unsigned int)a5[132]);
  return 0LL;
}
