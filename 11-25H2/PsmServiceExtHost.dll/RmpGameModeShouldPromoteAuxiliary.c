/*
 * XREFs of ?RmpGameModeShouldPromoteAuxiliary@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?RmpGameModePromotePairedAuxiliaryNode@@YAJPEAU_RTL_BALANCED_NODE@@PEAX@Z
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall RmpGameModeShouldPromoteAuxiliary(struct _RM_GAME_MODE_RECIPIENT_PROCESS *a1)
{
  unsigned __int8 result; // al

  if ( *((_DWORD *)a1 + 26) != 2 )
  {
    return 0;
  }
  result = 1;
  if ( (*((_BYTE *)a1 + 170) & 5) != 1 )
  {
    return 0;
  }
  return result;
}
