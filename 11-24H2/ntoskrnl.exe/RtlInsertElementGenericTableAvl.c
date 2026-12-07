/*
 * XREFs of RtlInsertElementGenericTableAvl
 * Callers:
 *     CarAddUniqueViolation
 *     DifObjTrkInsertItem
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateKeyProviders
 *     EtwpInitializeAutoLoggers
 *     IopSetFileObjectIosbRange
 *     PiDcInitUpdateProperties
 *     PiDmObjectManagerPopulate
 *     PiDqQueryAddObjectToResultSet
 *     PiSwBusRelationAdd
 *     PiSwIrpStartCreateWorker
 *     PiUpdateDriverDBCache
 *     PnpMapActivatingDeviceNodeToThread
 *     PnpMapDeviceObjectToDeviceInstance
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopPowerRequestTableInsertEntry
 *     SleepstudyHelperBuildBlocker
 *     VfAvlInsertReservedTreeNode
 *     VfPtAddStackInfoIfNotExist
 *     VfPtProcessAllocPoolInfo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolWithTag
 *     memmove
 *     PiDmCompareObjects
 *     PiPnpRtlObjectEventCompareObjects
 *     PiPnpRtlOperationAllocateGenericTableEntry
 *     PnpCompareInstancePath
 *     RebalanceNode
 *     SshpCacheDatabaseAllocate
 */

PVOID __stdcall RtlInsertElementGenericTableAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement)
{
  void *v4; // rdi
  size_t v5; // r13
  _RTL_BALANCED_LINKS *i; // r14
  __int64 (__fastcall *CompareRoutine)(_RTL_AVL_TABLE *, __int64 *, __int64 *); // rax
  __int64 *v11; // r8
  int v12; // eax
  _RTL_BALANCED_LINKS *RightChild; // rax
  int v14; // ebp
  _RTL_BALANCED_LINKS *v15; // rsi
  SIZE_T v17; // rdx
  void *(__fastcall *AllocateRoutine)(_RTL_AVL_TABLE *, unsigned int); // rax
  _RTL_BALANCED_LINKS *PoolWithTag; // rax
  _RTL_BALANCED_LINKS *v20; // rdx
  _RTL_BALANCED_LINKS *j; // rcx
  char v22; // al
  bool v23; // zf
  char Balance; // cl

  v4 = 0LL;
  v5 = BufferSize;
  i = 0LL;
  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = RightChild )
    {
      CompareRoutine = (__int64 (__fastcall *)(_RTL_AVL_TABLE *, __int64 *, __int64 *))Table->CompareRoutine;
      v11 = (__int64 *)&i[1];
      if ( CompareRoutine == PiDmCompareObjects )
      {
        v12 = PiDmCompareObjects(Table, (__int64 *)Buffer, v11);
      }
      else if ( (char *)CompareRoutine == (char *)PnpCompareInstancePath )
      {
        v12 = PnpCompareInstancePath((__int64)Table, (__int64)Buffer, (__int64)v11);
      }
      else if ( CompareRoutine == PiPnpRtlObjectEventCompareObjects )
      {
        v12 = PiPnpRtlObjectEventCompareObjects(Table, (__int64 *)Buffer, v11);
      }
      else
      {
        v12 = guard_dispatch_icall_no_overrides(Table);
      }
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          v15 = i;
          v14 = 1;
          goto LABEL_18;
        }
        RightChild = i->RightChild;
        if ( !RightChild )
        {
          v14 = 3;
          goto LABEL_23;
        }
      }
      else
      {
        RightChild = i->LeftChild;
        if ( !RightChild )
        {
          v14 = 2;
          goto LABEL_23;
        }
      }
    }
  }
  v14 = 0;
LABEL_23:
  v17 = (unsigned int)(v5 + 32);
  if ( (unsigned int)v17 >= (unsigned int)v5
    && ((AllocateRoutine = Table->AllocateRoutine, AllocateRoutine != PiPnpRtlOperationAllocateGenericTableEntry)
      ? (AllocateRoutine != SshpCacheDatabaseAllocate
       ? ((char *)AllocateRoutine != (char *)ExAllocatePoolWithTag
        ? (PoolWithTag = (_RTL_BALANCED_LINKS *)guard_dispatch_icall_no_overrides(Table))
        : (PoolWithTag = (_RTL_BALANCED_LINKS *)ExAllocatePoolWithTag((POOL_TYPE)Table, v17, BufferSize)))
       : (PoolWithTag = (_RTL_BALANCED_LINKS *)SshpCacheDatabaseAllocate(Table, v17)))
      : (PoolWithTag = (_RTL_BALANCED_LINKS *)PiPnpRtlOperationAllocateGenericTableEntry(Table, v17)),
        (v15 = PoolWithTag) != 0LL) )
  {
    *(_OWORD *)&PoolWithTag->Parent = 0LL;
    *(_OWORD *)&PoolWithTag->RightChild = 0LL;
    ++Table->NumberGenericTableElements;
    if ( v14 )
    {
      v20 = PoolWithTag;
      if ( v14 == 2 )
      {
        i->LeftChild = PoolWithTag;
      }
      else
      {
        i->RightChild = PoolWithTag;
      }
      PoolWithTag->Parent = i;
      Table->BalancedRoot.Balance = -1;
      for ( j = PoolWithTag->Parent; ; i = j )
      {
        v22 = -1;
        v23 = j->LeftChild == v20;
        Balance = i->Balance;
        if ( !v23 )
        {
          v22 = 1;
        }
        if ( Balance )
        {
          break;
        }
        j = i->Parent;
        v20 = i;
        i->Balance = v22;
      }
      if ( Balance == v22 )
      {
        RebalanceNode((__int64)i);
      }
      else
      {
        i->Balance = 0;
        if ( !Table->BalancedRoot.Balance )
        {
          ++Table->DepthOfTree;
        }
      }
    }
    else
    {
      Table->BalancedRoot.RightChild = PoolWithTag;
      PoolWithTag->Parent = &Table->BalancedRoot;
      Table->DepthOfTree = 1;
    }
    memmove(&v15[1], Buffer, v5);
LABEL_18:
    if ( NewElement )
    {
      *NewElement = v14 != 1;
    }
    Table->WhichOrderedElement = 0;
    Table->OrderedPointer = 0LL;
    return &v15[1];
  }
  else if ( NewElement )
  {
    *NewElement = 0;
  }
  return v4;
}
