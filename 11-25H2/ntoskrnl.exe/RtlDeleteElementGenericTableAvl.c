/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     CarDeleteDriverRuleViolations
 *     CarDeletePluginRuleViolations
 *     CarDeleteRuleViolationDB
 *     DifObjTrkRemoveItem
 *     EtwpFreeKeyNameList
 *     IopCleanupFileObjectIosbRange
 *     IopSetFileObjectIosbRange
 *     PiDmListRemoveObjectWorker
 *     PiDmObjectManagerPopulate
 *     PiDmRemoveCacheReferenceForObject
 *     PiDqQueryDeleteObjectFromResultSet
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiSwBusRelationRemove
 *     PiSwCloseDevice
 *     PiSwIrpStartCreateWorker
 *     PiSwProcessRemove
 *     PiUpdateDriverDBCache
 *     PnpCleanupDeviceRegistryValues
 *     PnpUnmapActivatingDeviceNodeToThread
 *     PopDirectedDripsUmDirectedFxRemoveTestDevice
 *     PopPowerRequestTableDeleteEntry
 *     SshpCacheRemoveBlocker
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfPtProcessFreePoolInfo
 *     VfTargetDriversRemove
 *     ViPtDeleteAvlTrees
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     PiDmCompareObjects
 *     PiPnpRtlObjectEventCompareObjects
 *     PiPnpRtlOperationFreeGenericTableEntry
 *     PnpCompareInstancePath
 *     RebalanceNode
 *     SshpCacheDatabaseFree
 */

BOOLEAN __stdcall RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *RightChild; // rbx
  __int64 (__fastcall *CompareRoutine)(_RTL_AVL_TABLE *, __int64 *, __int64 *); // rax
  __int64 *v6; // r8
  int v7; // eax
  _RTL_BALANCED_LINKS **p_LeftChild; // rdx
  char *v10; // r14
  _RTL_BALANCED_LINKS *j; // rax
  _RTL_BALANCED_LINKS *v12; // rbx
  _RTL_BALANCED_LINKS *Parent; // rax
  char v14; // dl
  _RTL_BALANCED_LINKS *LeftChild; // rcx
  _RTL_BALANCED_LINKS *v16; // r8
  _RTL_BALANCED_LINKS *v17; // rcx
  _RTL_BALANCED_LINKS *v18; // rcx
  _RTL_BALANCED_LINKS *v19; // rsi
  char Balance; // al
  void (__fastcall *FreeRoutine)(_RTL_AVL_TABLE *, void *); // rax
  bool v22; // zf
  _RTL_BALANCED_LINKS *i; // rcx
  _RTL_BALANCED_LINKS *v24; // rcx
  _RTL_BALANCED_LINKS *v25; // rax
  _RTL_BALANCED_LINKS *v26; // rax
  _RTL_BALANCED_LINKS *m; // rax
  _RTL_BALANCED_LINKS *k; // rax

  if ( !Table->NumberGenericTableElements )
  {
    return 0;
  }
  RightChild = Table->BalancedRoot.RightChild;
  while ( 1 )
  {
    CompareRoutine = (__int64 (__fastcall *)(_RTL_AVL_TABLE *, __int64 *, __int64 *))Table->CompareRoutine;
    v6 = (__int64 *)&RightChild[1];
    if ( CompareRoutine == PiDmCompareObjects )
    {
      v7 = PiDmCompareObjects(Table, (__int64 *)Buffer, v6);
    }
    else if ( (char *)CompareRoutine == (char *)PnpCompareInstancePath )
    {
      v7 = PnpCompareInstancePath((__int64)Table, (__int64)Buffer, (__int64)v6);
    }
    else
    {
      v7 = CompareRoutine == PiPnpRtlObjectEventCompareObjects
         ? PiPnpRtlObjectEventCompareObjects(Table, (__int64 *)Buffer, v6)
         : guard_dispatch_icall_no_overrides((__int64)Table, Buffer, v6);
    }
    if ( v7 )
    {
      break;
    }
    RightChild = RightChild->LeftChild;
LABEL_7:
    if ( !RightChild )
    {
      return 0;
    }
  }
  if ( v7 == 1 )
  {
    RightChild = RightChild->RightChild;
    goto LABEL_7;
  }
  p_LeftChild = &RightChild->LeftChild;
  v10 = (char *)RightChild;
  if ( RightChild == Table->RestartKey )
  {
    j = *p_LeftChild;
    if ( *p_LeftChild )
    {
      for ( i = j->RightChild; i; i = i->RightChild )
      {
        j = i;
      }
    }
    else
    {
      for ( j = RightChild->Parent; j->LeftChild == RightChild; j = j->Parent )
      {
        RightChild = j;
      }
      if ( j->RightChild != RightChild || j->Parent == j )
      {
        j = 0LL;
      }
    }
    Table->RestartKey = j;
  }
  ++Table->DeleteCount;
  if ( *p_LeftChild && (v12 = (_RTL_BALANCED_LINKS *)*((_QWORD *)v10 + 2)) != 0LL )
  {
    if ( v10[24] < 0 )
    {
      v12 = *p_LeftChild;
      for ( k = (*p_LeftChild)->RightChild; k; k = k->RightChild )
      {
        v12 = k;
      }
    }
    else
    {
      for ( m = v12->LeftChild; m; m = m->LeftChild )
      {
        v12 = m;
      }
    }
  }
  else
  {
    v12 = (_RTL_BALANCED_LINKS *)v10;
  }
  Parent = v12->Parent;
  v14 = -1;
  LeftChild = v12->LeftChild;
  v16 = v12->Parent->LeftChild;
  if ( LeftChild )
  {
    if ( v16 == v12 )
    {
      Parent->LeftChild = LeftChild;
    }
    else
    {
      Parent->RightChild = LeftChild;
      v14 = 1;
    }
    v18 = v12->LeftChild;
LABEL_26:
    v18->Parent = v12->Parent;
  }
  else
  {
    v17 = v12->RightChild;
    if ( v16 == v12 )
    {
      Parent->LeftChild = v17;
    }
    else
    {
      Parent->RightChild = v17;
      v14 = 1;
    }
    v18 = v12->RightChild;
    if ( v18 )
    {
      goto LABEL_26;
    }
  }
  Table->BalancedRoot.Balance = 0;
  v19 = v12->Parent;
  while ( 2 )
  {
    Balance = v19->Balance;
    if ( Balance == v14 )
    {
      v19->Balance = 0;
LABEL_37:
      v14 = 1;
      v22 = v19->Parent->RightChild == v19;
      v19 = v19->Parent;
      if ( !v22 )
      {
        v14 = -1;
      }
      continue;
    }
    break;
  }
  if ( Balance )
  {
    if ( (unsigned int)RebalanceNode((__int64)v19) )
    {
      goto LABEL_32;
    }
    v19 = v19->Parent;
    goto LABEL_37;
  }
  v19->Balance = -v14;
  if ( Table->BalancedRoot.Balance )
  {
    --Table->DepthOfTree;
  }
LABEL_32:
  if ( v10 != (char *)v12 )
  {
    *(_OWORD *)&v12->Parent = *(_OWORD *)v10;
    *(_OWORD *)&v12->RightChild = *((_OWORD *)v10 + 1);
    v24 = v12->Parent;
    if ( *(char **)(*(_QWORD *)v10 + 8LL) == v10 )
    {
      v24->LeftChild = v12;
    }
    else
    {
      v24->RightChild = v12;
    }
    v25 = v12->LeftChild;
    if ( v25 )
    {
      v25->Parent = v12;
    }
    v26 = v12->RightChild;
    if ( v26 )
    {
      v26->Parent = v12;
    }
  }
  --Table->NumberGenericTableElements;
  FreeRoutine = Table->FreeRoutine;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  if ( FreeRoutine == PiPnpRtlOperationFreeGenericTableEntry )
  {
    PiPnpRtlOperationFreeGenericTableEntry(Table, v10);
  }
  else if ( (char *)FreeRoutine == (char *)ExFreePoolWithTag )
  {
    ExFreePoolWithTag(Table, (ULONG)v10);
  }
  else if ( FreeRoutine == SshpCacheDatabaseFree )
  {
    SshpCacheDatabaseFree(Table, v10);
  }
  else
  {
    guard_dispatch_icall_no_overrides((__int64)Table, v10);
  }
  return 1;
}
