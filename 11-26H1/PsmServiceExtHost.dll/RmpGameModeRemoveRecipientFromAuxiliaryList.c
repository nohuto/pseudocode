/*
 * XREFs of ?RmpGameModeRemoveRecipientFromAuxiliaryList@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     ?RmpGameModeRemoveRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeRundownRecipientProcessTreeCallback@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 * Callees:
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpGameModeRemoveRecipientFromAuxiliaryList(struct _RM_GAME_MODE_RECIPIENT_PROCESS *a1)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v1; // r8

  CempListEntryRemoveAndClear((_LIST_ENTRY *)((char *)a1 + 56));
  RmpGameModeDereferenceRecipientProcess(v1);
}
