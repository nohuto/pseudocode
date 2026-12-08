/*
 * XREFs of RtlDeleteElementGenericTableAvlEx
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     PiPnpRtlOperationFreeGenericTableEntry
 *     RebalanceNode
 *     SshpCacheDatabaseFree
 */

void RtlDeleteElementGenericTableAvlEx(PRTL_AVL_TABLE Table, PVOID NodeOrParent)
{
  _RTL_BALANCED_LINKS *v4; // rax
  _RTL_BALANCED_LINKS *v5; // rcx
  __int64 v6; // rax
  _RTL_BALANCED_LINKS **p_Parent; // rdi
  _RTL_BALANCED_LINKS *v8; // rax
  char v9; // dl
  _RTL_BALANCED_LINKS *v10; // rcx
  _RTL_BALANCED_LINKS *LeftChild; // r8
  _RTL_BALANCED_LINKS *v12; // rcx
  _RTL_BALANCED_LINKS *v13; // rcx
  _RTL_BALANCED_LINKS *v14; // r14
  char Balance; // al
  void (__fastcall *FreeRoutine)(_RTL_AVL_TABLE *, void *); // rax
  bool v17; // zf
  _RTL_BALANCED_LINKS *i; // rcx
  _RTL_BALANCED_LINKS *v19; // rcx
  _RTL_BALANCED_LINKS *v20; // rax
  _RTL_BALANCED_LINKS *v21; // rax
  _RTL_BALANCED_LINKS *k; // rax
  _RTL_BALANCED_LINKS **j; // rax

  if ( NodeOrParent == Table->RestartKey )
  {
    v4 = (_RTL_BALANCED_LINKS *)*((_QWORD *)NodeOrParent + 1);
    if ( v4 )
    {
      for ( i = v4->RightChild; i; i = i->RightChild )
      {
        v4 = i;
      }
    }
    else
    {
      v4 = *(_RTL_BALANCED_LINKS **)NodeOrParent;
      v5 = (_RTL_BALANCED_LINKS *)NodeOrParent;
      if ( *(PVOID *)(*(_QWORD *)NodeOrParent + 8LL) == NodeOrParent )
      {
        do
        {
          v5 = v4;
          v4 = v4->Parent;
        }
        while ( v4->LeftChild == v5 );
      }
      if ( v4->RightChild != v5 || v4->Parent == v4 )
      {
        v4 = 0LL;
      }
    }
    Table->RestartKey = v4;
  }
  ++Table->DeleteCount;
  v6 = *((_QWORD *)NodeOrParent + 1);
  if ( v6 && (p_Parent = (_RTL_BALANCED_LINKS **)*((_QWORD *)NodeOrParent + 2)) != 0LL )
  {
    if ( *((char *)NodeOrParent + 24) < 0 )
    {
      p_Parent = (_RTL_BALANCED_LINKS **)*((_QWORD *)NodeOrParent + 1);
      for ( j = *(_RTL_BALANCED_LINKS ***)(v6 + 16); j; j = (_RTL_BALANCED_LINKS **)j[2] )
      {
        p_Parent = j;
      }
    }
    else
    {
      for ( k = p_Parent[1]; k; k = k->LeftChild )
      {
        p_Parent = &k->Parent;
      }
    }
  }
  else
  {
    p_Parent = (_RTL_BALANCED_LINKS **)NodeOrParent;
  }
  v8 = *p_Parent;
  v9 = -1;
  v10 = p_Parent[1];
  LeftChild = (*p_Parent)->LeftChild;
  if ( v10 )
  {
    if ( LeftChild == (_RTL_BALANCED_LINKS *)p_Parent )
    {
      v8->LeftChild = v10;
    }
    else
    {
      v8->RightChild = v10;
      v9 = 1;
    }
    v13 = p_Parent[1];
  }
  else
  {
    v12 = p_Parent[2];
    if ( LeftChild == (_RTL_BALANCED_LINKS *)p_Parent )
    {
      v8->LeftChild = v12;
    }
    else
    {
      v8->RightChild = v12;
      v9 = 1;
    }
    v13 = p_Parent[2];
    if ( !v13 )
    {
      goto LABEL_15;
    }
  }
  v13->Parent = *p_Parent;
LABEL_15:
  Table->BalancedRoot.Balance = 0;
  v14 = *p_Parent;
  while ( 1 )
  {
    Balance = v14->Balance;
    if ( Balance == v9 )
    {
      v14->Balance = 0;
      goto LABEL_24;
    }
    if ( !Balance )
    {
      break;
    }
    if ( (unsigned int)RebalanceNode(v14) )
    {
      goto LABEL_20;
    }
    v14 = v14->Parent;
LABEL_24:
    v9 = 1;
    v17 = v14->Parent->RightChild == v14;
    v14 = v14->Parent;
    if ( !v17 )
    {
      v9 = -1;
    }
  }
  v14->Balance = -v9;
  if ( Table->BalancedRoot.Balance )
  {
    --Table->DepthOfTree;
  }
LABEL_20:
  if ( NodeOrParent != p_Parent )
  {
    *(_OWORD *)p_Parent = *(_OWORD *)NodeOrParent;
    *((_OWORD *)p_Parent + 1) = *((_OWORD *)NodeOrParent + 1);
    v19 = *p_Parent;
    if ( *(PVOID *)(*(_QWORD *)NodeOrParent + 8LL) == NodeOrParent )
    {
      v19->LeftChild = (_RTL_BALANCED_LINKS *)p_Parent;
    }
    else
    {
      v19->RightChild = (_RTL_BALANCED_LINKS *)p_Parent;
    }
    v20 = p_Parent[1];
    if ( v20 )
    {
      v20->Parent = (_RTL_BALANCED_LINKS *)p_Parent;
    }
    v21 = p_Parent[2];
    if ( v21 )
    {
      v21->Parent = (_RTL_BALANCED_LINKS *)p_Parent;
    }
  }
  --Table->NumberGenericTableElements;
  FreeRoutine = Table->FreeRoutine;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  if ( FreeRoutine == PiPnpRtlOperationFreeGenericTableEntry )
  {
    PiPnpRtlOperationFreeGenericTableEntry(Table, NodeOrParent);
  }
  else if ( (char *)FreeRoutine == (char *)ExFreePoolWithTag )
  {
    ExFreePoolWithTag(Table, (ULONG)NodeOrParent);
  }
  else if ( FreeRoutine == SshpCacheDatabaseFree )
  {
    SshpCacheDatabaseFree(Table, NodeOrParent);
  }
  else
  {
    guard_dispatch_icall_no_overrides((__int64)Table, NodeOrParent);
  }
}
