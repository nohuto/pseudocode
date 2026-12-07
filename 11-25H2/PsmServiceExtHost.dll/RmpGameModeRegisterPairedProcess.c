/*
 * XREFs of ?RmpGameModeRegisterPairedProcess@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1@Z
 * Callers:
 *     ?RmSrvGameModeRegisterPairedAuxiliaryProcess@@YAJPEAU_RM_SERVICE_GLOBALS@@PEAXPEAU_RM_GAME_MODE_RESOURCE_REQUEST@@1K@Z
 * Callees:
 *     ?HampAllocateHeap@@YAPEAX_K@Z
 *     ?HampFreeHeap@@YAXPEAX@Z
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeComparePairingByAuxiliaryId@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeFindProcessOrCompleteInsertion@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAPEAU2@@Z
 *     ?RmpGameModeFindRecipientProcessByHandle@@YAPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_RM_GAME_MODE_CONTEXT@@PEAX@Z
 *     ?RmpGameModeInitializeRecipientProcess@@YAXPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeInsertProcessPairing@@YAXPEAU_RM_GAME_MODE_PROCESS_PAIRING@@@Z
 *     ?RmpGameModeIsProcessValidPairingTarget@@YAEPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 */

__int64 __fastcall RmpGameModeRegisterPairedProcess(
        _RTL_SRWLOCK *a1,
        void *a2,
        struct _RM_GAME_MODE_RESOURCE_REQUEST *a3,
        HANDLE Process)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v5; // rsi
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v9; // r12
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v10; // rbp
  char *Heap; // rdi
  unsigned int v12; // ebx
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *RecipientProcessByHandle; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v14; // rax
  int ProcessOrCompleteInsertion; // eax
  unsigned __int64 v16; // rbx
  int v17; // r15d
  void *v18; // r13
  int v19; // eax
  unsigned __int64 v20; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v21; // rax
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v23; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Heap = (char *)HampAllocateHeap(0x40uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  RmpGameModeAcquireLock(a1);
  if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
  {
    goto LABEL_4;
  }
  RecipientProcessByHandle = RmpGameModeFindRecipientProcessByHandle((struct _RM_GAME_MODE_CONTEXT *)a1, Process);
  v10 = RecipientProcessByHandle;
  if ( !RecipientProcessByHandle || !RmpGameModeIsProcessValidPairingTarget(RecipientProcessByHandle) )
  {
    v12 = -1073741583;
    goto LABEL_35;
  }
  v23 = RmpGameModeFindRecipientProcessByHandle((struct _RM_GAME_MODE_CONTEXT *)a1, a2);
  v5 = v23;
  if ( v23 )
  {
    goto LABEL_13;
  }
  LODWORD(a1[10].Ptr) = 0;
  RtlReleaseSRWLockExclusive(a1 + 9);
  v14 = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)HampAllocateHeap(0xB0uLL);
  v9 = v14;
  if ( v14 )
  {
    RmpGameModeInitializeRecipientProcess((struct _RM_GAME_MODE_CONTEXT *)a1, a3, v14);
    *((_BYTE *)v9 + 170) |= 8u;
    RmpGameModeAcquireLock(a1);
    if ( (*((_BYTE *)a1->Ptr + 3528) & 1) != 0 )
    {
LABEL_4:
      v12 = -1073741077;
      goto LABEL_35;
    }
    ProcessOrCompleteInsertion = RmpGameModeFindProcessOrCompleteInsertion(
                                   (struct _RM_GAME_MODE_CONTEXT *)a1,
                                   a2,
                                   v9,
                                   &v23);
    v5 = v23;
    v12 = ProcessOrCompleteInsertion;
    if ( ProcessOrCompleteInsertion < 0 )
    {
LABEL_35:
      LODWORD(a1[10].Ptr) = 0;
      RtlReleaseSRWLockExclusive(a1 + 9);
      if ( v9 )
      {
        RmpGameModeDereferenceRecipientProcess(v9);
      }
      goto LABEL_37;
    }
LABEL_13:
    if ( (*((_BYTE *)v5 + 170) & 8) == 0 )
    {
LABEL_14:
      v12 = -1073740008;
      goto LABEL_35;
    }
    v16 = *((_QWORD *)v10 + 9);
    v17 = *((_BYTE *)v10 + 80) & 1;
    if ( (*((_BYTE *)v10 + 80) & 1) != 0 )
    {
      if ( !v16 )
      {
        goto LABEL_30;
      }
      v16 ^= (unsigned __int64)v10 + 72;
    }
    if ( v16 )
    {
      v18 = (void *)*((unsigned int *)v5 + 27);
      do
      {
        v19 = RmpGameModeComparePairingByAuxiliaryId(v18, (struct _RTL_BALANCED_NODE *)v16);
        if ( v19 >= 0 )
        {
          if ( v19 <= 0 )
          {
            break;
          }
          v20 = *(_QWORD *)(v16 + 8);
        }
        else
        {
          v20 = *(_QWORD *)v16;
        }
        if ( v17 && v20 )
        {
          v16 ^= v20;
        }
        else
        {
          v16 = v20;
        }
      }
      while ( v16 );
      if ( v16 )
      {
        goto LABEL_14;
      }
    }
LABEL_30:
    *((_QWORD *)Heap + 6) = 0LL;
    *((_QWORD *)Heap + 7) = 0LL;
    *(_QWORD *)Heap = 0LL;
    *((_QWORD *)Heap + 1) = 0LL;
    *((_QWORD *)Heap + 2) = -1LL;
    *(_OWORD *)(Heap + 24) = 0LL;
    *((_QWORD *)Heap + 5) = -1LL;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v10) <= 1 )
    {
      __fastfail(0xEu);
    }
    v21 = v23;
    *((_QWORD *)Heap + 6) = v10;
    if ( _InterlockedIncrement64((volatile signed __int64 *)v21) <= 1 )
    {
      __fastfail(0xEu);
    }
    v5 = v23;
    *((_QWORD *)Heap + 7) = v23;
    RmpGameModeInsertProcessPairing((PRTL_BALANCED_NODE)Heap);
    Heap = 0LL;
    v12 = 0;
    goto LABEL_35;
  }
  v12 = -1073741801;
LABEL_37:
  if ( v5 )
  {
    RmpGameModeDereferenceRecipientProcess(v5);
  }
  if ( v10 )
  {
    RmpGameModeDereferenceRecipientProcess(v10);
  }
  if ( Heap )
  {
    HampFreeHeap(Heap);
  }
  return v12;
}
