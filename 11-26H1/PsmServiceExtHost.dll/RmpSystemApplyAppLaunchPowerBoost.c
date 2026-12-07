/*
 * XREFs of ?RmpSystemApplyAppLaunchPowerBoost@@YAJK@Z
 * Callers:
 *     ?RmpPowerBoostStartTimedBoost@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 *     ?RmpPowerBoostTimedBoostCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemApplyAppLaunchPowerBoost(char a1)
{
  int Buffer; // [rsp+58h] [rbp+10h] BYREF
  int Buffer_4; // [rsp+5Ch] [rbp+14h]

  Buffer = (2 * (a1 & 1)) | 1;
  Buffer_4 = -1;
  return NtUpdateWnfStateData(&WNF_SEB_UWP_APP_LAUNCH, &Buffer, 8u, 0LL, 0LL, 0, 0);
}
