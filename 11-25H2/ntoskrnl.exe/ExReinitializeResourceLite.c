/*
 * XREFs of ExReinitializeResourceLite
 * Callers:
 *     <none>
 * Callees:
 *     ExpOwnerEntryToThread
 *     ExpResourceEnforcesOwnershipTransfer
 *     KeBugCheckEx
 *     memset_0
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PerfLogExecutiveResourceInitialize
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

NTSTATUS __stdcall ExReinitializeResourceLite(PERESOURCE Resource)
{
  POWNER_ENTRY OwnerTable; // rsi
  int v3; // r15d
  unsigned int TableSize; // ebp
  ERESOURCE_THREAD OwnerThread; // rsi
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v6; // edx
  union _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60 *v7; // r14
  ULONG *p_TableSize; // r13
  unsigned int i; // r14d
  struct _KTHREAD *v11; // r10
  unsigned __int64 v12; // [rsp+68h] [rbp+10h]

  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  OwnerTable = Resource->OwnerTable;
  v3 = 0;
  if ( OwnerTable )
  {
    TableSize = OwnerTable->TableSize;
    p_TableSize = &OwnerTable->TableSize;
    for ( i = 1; i < TableSize; ++i )
    {
      p_TableSize += 4;
      v12 = ExpOwnerEntryToThread(p_TableSize - 2);
      if ( v12 )
      {
        ++v3;
        if ( ExpResourceEnforcesOwnershipTransfer((__int64)Resource)
          && (*p_TableSize & 2) == 0
          && v11 != KeGetCurrentThread() )
        {
          KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)v11, 3uLL);
        }
        if ( (*p_TableSize & 1) != 0 )
        {
          PsBoostThreadIoEx((__int64)v11, 1, 0, 0LL);
          v11 = (struct _KTHREAD *)v12;
        }
        if ( (*p_TableSize & 4) != 0 )
        {
          PsBoostThreadIoQoS((__int64)v11, 1);
          v11 = (struct _KTHREAD *)v12;
        }
        if ( (*p_TableSize & 2) != 0 )
        {
          ObDereferenceObjectDeferDeleteWithTag(v11, 'tlfD');
        }
      }
    }
    memset_0(&OwnerTable[1], 0, 16LL * (OwnerTable->TableSize - 1));
  }
  else
  {
    TableSize = 0;
  }
  OwnerThread = Resource->OwnerEntry.OwnerThread;
  if ( OwnerThread )
  {
    ++TableSize;
    if ( (OwnerThread & 3) == 0 )
    {
      ++v3;
    }
  }
  v6 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)Resource->OwnerEntry.TableSize;
  v7 = (union _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60 *)&Resource->OwnerEntry.0;
  if ( (*(_BYTE *)&v6 & 2) != 0 )
  {
    OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (OwnerThread & 3) != 0 )
  {
    goto LABEL_19;
  }
  if ( OwnerThread )
  {
    if ( (Resource->ReservedLowFlags & 1) != 0
      || (v7 = (union _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60 *)&Resource->OwnerEntry.0,
          ExpResourceEnforceOwnerTransfer) )
    {
      if ( (Resource->OwnerEntry.TableSize & 2) == 0 && (struct _KTHREAD *)OwnerThread != KeGetCurrentThread() )
      {
        KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), OwnerThread, 4uLL);
      }
    }
    if ( (*(_BYTE *)&v6 & 1) != 0 )
    {
      PsBoostThreadIoEx(OwnerThread, 1, 0, 0LL);
    }
    if ( (v7->TableSize & 4) != 0 )
    {
      PsBoostThreadIoQoS(OwnerThread, 1);
    }
    if ( (v7->TableSize & 2) != 0 )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)OwnerThread, 'tlfD');
    }
  }
LABEL_19:
  *(_DWORD *)&Resource->ActiveCount = 0;
  *(_QWORD *)&Resource->ActiveEntries = 0LL;
  Resource->SharedWaiters = 0LL;
  Resource->ExclusiveWaiters = 0LL;
  Resource->OwnerEntry = 0LL;
  *(_QWORD *)&Resource->NumberOfSharedWaiters = 0LL;
  __incgsdword(0x905Cu);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(65560, (__int64)Resource, TableSize, v3);
  }
  return 0;
}
