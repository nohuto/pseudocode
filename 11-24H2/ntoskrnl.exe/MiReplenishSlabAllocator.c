/*
 * XREFs of MiReplenishSlabAllocator
 * Callers:
 *     MiAllocateSlabPageForMdl
 *     MiCopyOnWriteCheckConditions
 *     MiFastReplenishWithAsync
 *     MiGetSlabPage
 *     MiInitialSlabPopulate
 *     MiProtectDriverSectionPte
 *     MiReplenishSlabAllocatorWorker
 *     MiSharePages
 *     MiWalkVaRange
 *     MmAccessFault
 *     MmAllocateSecureKernelPages
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeQueryPriorityThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCreateSlabEntry
 *     MiFreeSlabEntry
 *     MiInsertSlabEntry
 *     MiReleaseNonPagedResources
 *     MiReplenishSlabAllocatorByIdentity
 */

__int64 __fastcall MiReplenishSlabAllocator(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  __int64 v4; // r12
  struct _KTHREAD *CurrentThread; // rbx
  int v7; // r15d
  unsigned __int8 CurrentIrql; // r14
  int v9; // r8d
  _QWORD *SlabEntry; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r13
  unsigned int v16; // ebp
  int v19; // ebp
  char v20; // r9
  __int64 v21; // rdx
  unsigned __int8 v22; // cl
  int v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+70h] [rbp+18h]

  v24 = a3;
  v3 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 128) != 8 && *(_QWORD *)(a1 + 96) + **(_QWORD **)(a1 + 80) >= a2 )
  {
    return 1LL;
  }
  CurrentThread = 0LL;
  v7 = 32;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    if ( !KeQueryPriorityThread(CurrentThread) )
    {
      v7 = 1;
      KiSetSystemPriorityThread((ULONG_PTR)CurrentThread, 1, v9);
    }
  }
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    v16 = MiReplenishSlabAllocatorByIdentity(a1);
    if ( !v16 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    while ( 1 )
    {
      SlabEntry = MiCreateSlabEntry(a1, v4, v3, CurrentIrql);
      v15 = (__int64)SlabEntry;
      if ( !SlabEntry )
      {
        v16 = 0;
        goto LABEL_9;
      }
      v19 = *((_DWORD *)SlabEntry + 23) & 2;
      v20 = 3;
      if ( CurrentIrql != 2 )
      {
        v20 = 1;
      }
      if ( !(unsigned int)MiInsertSlabEntry(v4, a1, (__int64)SlabEntry, v20) )
      {
        break;
      }
      if ( CurrentIrql < 2u )
      {
        v22 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v11) = 2;
          KiRaiseIrqlProcessIrqlFlags(v22, v11);
        }
      }
      MiFreeSlabEntry(a1, v15);
      if ( !v19 )
      {
        MiReleaseNonPagedResources(v4, LODWORD(MiPageSizes[(*(_DWORD *)(a1 + 136) >> 4) & 3]));
      }
      v3 = v24;
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v21) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
        }
        __writecr8(CurrentIrql);
LABEL_32:
        v3 = v24;
      }
    }
    if ( !v19 )
    {
      MiReleaseNonPagedResources(v4, LODWORD(MiPageSizes[(*(_DWORD *)(a1 + 136) >> 4) & 3]));
    }
    v16 = 1;
  }
LABEL_9:
  if ( CurrentThread )
  {
    if ( v7 != 32 )
    {
      v23 = v7;
      KiClearSystemPriority(CurrentThread, &v23);
    }
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v12, v11, v13, v14);
    }
  }
  return v16;
}
