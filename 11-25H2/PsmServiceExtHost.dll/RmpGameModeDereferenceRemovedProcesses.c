/*
 * XREFs of ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callees:
 *     ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     CempListEntryRemoveAndClear
 */

void __fastcall RmpGameModeDereferenceRemovedProcesses(struct _LIST_ENTRY *a1)
{
  _LIST_ENTRY *Flink; // rcx
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *p_Blink; // rbx

  while ( 1 )
  {
    Flink = a1->Flink;
    if ( a1->Flink == a1 )
    {
      break;
    }
    p_Blink = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&Flink[-4].Blink;
    CempListEntryRemoveAndClear(Flink);
    RmpGameModeCancelRecipientProcessThreadpoolWait(p_Blink);
    RmpGameModeDereferenceRecipientProcess(p_Blink);
  }
}
