/*
 * XREFs of ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 * Callers:
 *     ?RmpPowerBoostEnableDisable@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     CempQueryUnbiasedInterruptTimeMs64
 */

void __fastcall RmpPowerBoostArmWatchdog(struct _RM_POWERBOOST_CONTEXT *a1)
{
  unsigned int v2; // eax
  int v3; // edx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = CempQueryUnbiasedInterruptTimeMs64() - *((_DWORD *)a1 + 2);
  v3 = *((_DWORD *)a1 + 16);
  if ( v2 >= 0xBB8 )
  {
    *((_DWORD *)a1 + 16) = v3 & 0xFFFFFFFE;
  }
  else
  {
    *((_DWORD *)a1 + 16) = v3 | 1;
    DueTime.QuadPart = -10000LL * (3000 - v2);
    TpSetTimer(*((PTP_TIMER *)a1 + 3), &DueTime, 0, 0);
  }
}
