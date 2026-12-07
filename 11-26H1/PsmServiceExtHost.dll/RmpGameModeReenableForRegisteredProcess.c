/*
 * XREFs of ?RmpGameModeReenableForRegisteredProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 * Callers:
 *     ?RmSrvGameModeReenableForRegisteredProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAX@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeFindRecipientProcessByHandle@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 *     ?RmpGameModeQueuePolicyWorkerWithLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 */

__int64 __fastcall RmpGameModeReenableForRegisteredProcess(_RTL_SRWLOCK *a1, HANDLE Process)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v4; // rdi
  unsigned int v5; // ebx
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessByHandle; // rax
  char v7; // al

  v4 = 0LL;
  RmpGameModeAcquireLock(a1);
  if ( (*((_BYTE *)a1->Ptr + 3536) & 1) != 0 )
  {
    v5 = -1073741077;
  }
  else
  {
    RecipientProcessByHandle = RmpGameModeFindRecipientProcessByHandle((struct _RM_GAME_MODE_CONTEXT *)a1, Process);
    v4 = RecipientProcessByHandle;
    if ( RecipientProcessByHandle )
    {
      v7 = *((_BYTE *)RecipientProcessByHandle + 170);
      if ( (v7 & 4) != 0 )
      {
        *((_BYTE *)v4 + 170) = v7 & 0xFB;
        RmpGameModeQueuePolicyWorkerWithLock((struct _RM_GAME_MODE_CONTEXT *)a1);
        v5 = 0;
      }
      else
      {
        v5 = -1073741584;
      }
    }
    else
    {
      v5 = -1073741275;
    }
  }
  LODWORD(a1[10].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 9);
  if ( v4 )
  {
    RmpGameModeDereferenceRecipientProcess(v4);
  }
  return v5;
}
