/*
 * XREFs of ExIsResourceAcquiredSharedLite
 * Callers:
 *     CmpDoReOpenTransKey
 *     CmpIsRegistryLockAcquired
 *     CmpTestRegistryLock
 *     DifExIsResourceAcquiredSharedLiteWrapper
 *     FsRtlAcquireFileForCcFlushEx
 *     PnpUnlinkDeviceRemovalRelations
 *     PpDevNodeLockTree
 * Callees:
 *     ExpFastResourceLegacyIsAcquiredShared
 *     KeBugCheckEx
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

ULONG __stdcall ExIsResourceAcquiredSharedLite(PERESOURCE Resource)
{
  USHORT Flag; // cx
  struct _KTHREAD *CurrentThread; // rsi
  ULONG v4; // edi
  __int64 ResourceIndex; // r14
  unsigned __int8 v7; // r15
  _QWORD *v8; // rdx
  POWNER_ENTRY OwnerTable; // rcx
  unsigned int TableSize; // edx
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v11; // edi
  unsigned int i; // eax
  unsigned __int8 CurrentIrql; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  Flag = Resource->Flag;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    return ExpFastResourceLegacyIsAcquiredShared((unsigned __int64 *)Resource);
  }
  else
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( Resource->ActiveEntries )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (struct _KTHREAD *)Resource->OwnerEntry.OwnerThread == CurrentThread )
      {
        return Resource->OwnerEntry.TableSize >> 3;
      }
      v4 = 0;
      if ( (Flag & 0x80u) == 0 )
      {
        ResourceIndex = CurrentThread->ResourceIndex;
        LockHandle.LockQueue.Lock = &Resource->SpinLock;
        LockHandle.LockQueue.Next = 0LL;
        v7 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v7, 2);
        }
        LockHandle.OldIrql = v7;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v8 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&LockHandle);
          if ( v8 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&Resource->SpinLock);
        }
        OwnerTable = Resource->OwnerTable;
        if ( OwnerTable )
        {
          TableSize = OwnerTable->TableSize;
          if ( (unsigned int)ResourceIndex < TableSize
            && (struct _KTHREAD *)OwnerTable[ResourceIndex].OwnerThread == CurrentThread )
          {
            v11 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable[ResourceIndex].TableSize;
LABEL_17:
            v4 = *(unsigned int *)&v11 >> 3;
          }
          else
          {
            for ( i = 1; i < TableSize; ++i )
            {
              ++OwnerTable;
              if ( (struct _KTHREAD *)OwnerTable->OwnerThread == CurrentThread )
              {
                v11 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable->TableSize;
                goto LABEL_17;
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      return v4;
    }
    else
    {
      return 0;
    }
  }
}
