/*
 * XREFs of ?RmpSystemApplyInswapPowerBoost@@YAJK@Z
 * Callers:
 *     ?RmpPowerBoostEnableDisable@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpPowerBoostWatchdogCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemApplyInswapPowerBoost(char a1)
{
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  int Buffer_4; // [rsp+5Ch] [rbp+14h]

  Buffer_4 = -1;
  Buffer = (2 * (a1 & 1)) | 1;
  return NtUpdateWnfStateData(&WNF_SEB_APP_RESUME, &Buffer, 8u, 0LL, 0LL, 0, 0);
}
