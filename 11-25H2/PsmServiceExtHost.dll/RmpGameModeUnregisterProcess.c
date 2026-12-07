/*
 * XREFs of ?RmpGameModeUnregisterProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callers:
 *     ?RmSrvGameModeUnregisterProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAX@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeClearPairingTree@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeDereferenceRemovedProcesses@@YAXPEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeFindRecipientProcessByHandle@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 *     ?RmpGameModeRemoveRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

__int64 __fastcall RmpGameModeUnregisterProcess(_RTL_SRWLOCK *a1, HANDLE Process)
{
  unsigned int v4; // edi
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessByHandle; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v6; // rsi
  struct _LIST_ENTRY v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  RmpGameModeAcquireLock(a1);
  if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
  {
    v4 = -1073741077;
  }
  else
  {
    RecipientProcessByHandle = RmpGameModeFindRecipientProcessByHandle((struct _RM_GAME_MODE_CONTEXT *)a1, Process);
    v6 = RecipientProcessByHandle;
    if ( RecipientProcessByHandle )
    {
      RmpGameModeClearPairingTree(RecipientProcessByHandle, &v8);
      RmpGameModeRemoveRecipientProcess(v6);
      LODWORD(a1[10].Ptr) = 0;
      RtlReleaseSRWLockExclusive(a1 + 9);
      RmpGameModeCancelRecipientProcessThreadpoolWait(v6);
      RmpGameModeDereferenceRemovedProcesses(&v8);
      v4 = 0;
      RmpGameModeDereferenceRecipientProcess(v6);
      return v4;
    }
    v4 = -1073741275;
  }
  LODWORD(a1[10].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 9);
  return v4;
}
