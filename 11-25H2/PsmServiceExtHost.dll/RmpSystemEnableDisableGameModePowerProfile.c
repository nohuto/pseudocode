/*
 * XREFs of ?RmpSystemEnableDisableGameModePowerProfile@@YAJE@Z
 * Callers:
 *     ?RmpGameModeTryApplyPowerProfile@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeUnapplyPowerProfile@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RmpSystemEnableDisableGameModePowerProfile(char a1)
{
  unsigned __int64 Buffer; // [rsp+58h] [rbp+10h] BYREF

  Buffer = 0xFFFFFFFF00000001uLL;
  if ( a1 )
  {
    LODWORD(Buffer) = 3;
  }
  return NtUpdateWnfStateData(&WNF_SEB_GAME_MODE, &Buffer, 8u, 0LL, 0LL, 0, 0);
}
