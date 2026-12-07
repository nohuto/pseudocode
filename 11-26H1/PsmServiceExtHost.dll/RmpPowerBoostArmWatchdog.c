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
  int v1; // ebx
  int UnbiasedInterruptTimeMs64; // eax
  int v4; // edx
  unsigned int v5; // eax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)a1 + 2);
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v4 = *((_DWORD *)a1 + 16);
  v5 = UnbiasedInterruptTimeMs64 - v1;
  if ( v5 >= 0xBB8 )
  {
    *((_DWORD *)a1 + 16) = v4 & 0xFFFFFFFE;
  }
  else
  {
    *((_DWORD *)a1 + 16) = v4 | 1;
    DueTime.QuadPart = -10000LL * (3000 - v5);
    TpSetTimer(*((PTP_TIMER *)a1 + 3), &DueTime, 0, 0);
  }
}
