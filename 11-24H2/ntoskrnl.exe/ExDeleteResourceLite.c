/*
 * XREFs of ExDeleteResourceLite
 * Callers:
 *     _PnpCtxCloseMachine
 *     CcDeallocateBcb
 *     CmpDelayFreeRMWorker
 *     CmpInitCmRM
 *     DifExDeleteResourceLiteWrapper
 *     DrvDbDestroyDatabaseNode
 *     DrvDbOpenContext
 *     MUIInitializeResourceLock
 *     PiDrvDbDestroyNode
 *     PnpDereferenceNotify
 *     PspJobDelete
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     SepTokenDeleteMethod
 *     TtmpDeleteQueue
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpOwnerEntryToThread
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpResourceEnforcesOwnershipTransfer
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

NTSTATUS __stdcall ExDeleteResourceLite(PERESOURCE Resource)
{
  unsigned __int8 CurrentIrql; // bp
  unsigned int v3; // edi
  LONG i; // edx
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *Blink; // rdx
  ERESOURCE_THREAD OwnerThread; // rdi
  POWNER_ENTRY OwnerTable; // rdi
  __int64 v10; // rdx
  unsigned int j; // esi
  POWNER_ENTRY v12; // rcx
  struct _KTHREAD *v13; // rbp
  __int64 v14; // rdx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  __incgsdword(0x9060u);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v3 = 0;
    if ( _interlockedbittestandset(&ExpResourceSpinLock, 0x1Fu) )
    {
      v3 = ExpWaitForSpinLockExclusiveAndAcquire(&ExpResourceSpinLock, CurrentIrql);
    }
    for ( i = ExpResourceSpinLock; (ExpResourceSpinLock & 0xBFFFFFFF) != 0x80000000; i = ExpResourceSpinLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&ExpResourceSpinLock, 0x40000000u);
      }
      if ( (++v3 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v3);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&ExpResourceSpinLock, CurrentIrql);
  }
  Flink = Resource->SystemResourcesList.Flink;
  if ( (PERESOURCE)Resource->SystemResourcesList.Flink->Blink != Resource
    || (Blink = Resource->SystemResourcesList.Blink, (PERESOURCE)Blink->Flink != Resource) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  Resource->SystemResourcesList.Flink = 0LL;
  Resource->SystemResourcesList.Blink = 0LL;
  OwnerThread = Resource->OwnerEntry.OwnerThread;
  if ( (Resource->OwnerEntry.TableSize & 2) != 0 )
  {
    OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (OwnerThread & 3) != 0 )
  {
    goto LABEL_26;
  }
  if ( OwnerThread )
  {
    if ( ExpResourceEnforcesOwnershipTransfer((__int64)Resource)
      && (Resource->OwnerEntry.TableSize & 2) == 0
      && (struct _KTHREAD *)OwnerThread != KeGetCurrentThread() )
    {
      KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), OwnerThread, 1uLL);
    }
    if ( (Resource->OwnerEntry.TableSize & 1) != 0 )
    {
      LOBYTE(v10) = 1;
      PsBoostThreadIoEx(OwnerThread, v10, 0LL, 0LL);
    }
    if ( (Resource->OwnerEntry.TableSize & 4) != 0 )
    {
      PsBoostThreadIoQoS(OwnerThread, 1);
    }
    if ( (Resource->OwnerEntry.TableSize & 2) != 0 )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)OwnerThread, 'tlfD');
    }
  }
LABEL_26:
  OwnerTable = Resource->OwnerTable;
  if ( OwnerTable )
  {
    for ( j = 1; ; ++j )
    {
      v12 = Resource->OwnerTable;
      if ( j >= v12->TableSize )
      {
        break;
      }
      v13 = (struct _KTHREAD *)ExpOwnerEntryToThread(++OwnerTable);
      if ( v13 )
      {
        if ( ExpResourceEnforcesOwnershipTransfer((__int64)Resource)
          && (OwnerTable->TableSize & 2) == 0
          && v13 != KeGetCurrentThread() )
        {
          KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)v13, 2uLL);
        }
        if ( (OwnerTable->TableSize & 1) != 0 )
        {
          LOBYTE(v14) = 1;
          PsBoostThreadIoEx(v13, v14, 0LL, 0LL);
        }
        if ( (OwnerTable->TableSize & 4) != 0 )
        {
          PsBoostThreadIoQoS((__int64)v13, 1);
        }
        if ( (OwnerTable->TableSize & 2) != 0 )
        {
          ObDereferenceObjectDeferDeleteWithTag(v13, 'tlfD');
        }
      }
    }
    ExFreePoolWithTag(v12, 0);
  }
  return 0;
}
