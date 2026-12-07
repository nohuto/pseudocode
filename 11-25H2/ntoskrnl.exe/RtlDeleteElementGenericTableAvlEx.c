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
  _QWORD *v7; // rdi
  __int64 v8; // rax
  char v9; // dl
  __int64 v10; // rcx
  _QWORD *v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  _BYTE *v14; // r14
  char v15; // al
  void (__fastcall *FreeRoutine)(_RTL_AVL_TABLE *, void *); // rax
  bool v17; // zf
  _RTL_BALANCED_LINKS *i; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *k; // rax
  _QWORD *j; // rax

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
  if ( v6 && (v7 = (_QWORD *)*((_QWORD *)NodeOrParent + 2)) != 0LL )
  {
    if ( *((char *)NodeOrParent + 24) < 0 )
    {
      v7 = (_QWORD *)*((_QWORD *)NodeOrParent + 1);
      for ( j = *(_QWORD **)(v6 + 16); j; j = (_QWORD *)j[2] )
      {
        v7 = j;
      }
    }
    else
    {
      for ( k = (_QWORD *)v7[1]; k; k = (_QWORD *)k[1] )
      {
        v7 = k;
      }
    }
  }
  else
  {
    v7 = NodeOrParent;
  }
  v8 = *v7;
  v9 = -1;
  v10 = v7[1];
  v11 = *(_QWORD **)(*v7 + 8LL);
  if ( v10 )
  {
    if ( v11 == v7 )
    {
      *(_QWORD *)(v8 + 8) = v10;
    }
    else
    {
      *(_QWORD *)(v8 + 16) = v10;
      v9 = 1;
    }
    v13 = (_QWORD *)v7[1];
  }
  else
  {
    v12 = v7[2];
    if ( v11 == v7 )
    {
      *(_QWORD *)(v8 + 8) = v12;
    }
    else
    {
      *(_QWORD *)(v8 + 16) = v12;
      v9 = 1;
    }
    v13 = (_QWORD *)v7[2];
    if ( !v13 )
    {
      goto LABEL_15;
    }
  }
  *v13 = *v7;
LABEL_15:
  Table->BalancedRoot.Balance = 0;
  v14 = (_BYTE *)*v7;
  while ( 1 )
  {
    v15 = v14[24];
    if ( v15 == v9 )
    {
      v14[24] = 0;
      goto LABEL_24;
    }
    if ( !v15 )
    {
      break;
    }
    if ( (unsigned int)RebalanceNode((__int64)v14) )
    {
      goto LABEL_20;
    }
    v14 = *(_BYTE **)v14;
LABEL_24:
    v9 = 1;
    v17 = *(_QWORD *)(*(_QWORD *)v14 + 16LL) == (_QWORD)v14;
    v14 = *(_BYTE **)v14;
    if ( !v17 )
    {
      v9 = -1;
    }
  }
  v14[24] = -v9;
  if ( Table->BalancedRoot.Balance )
  {
    --Table->DepthOfTree;
  }
LABEL_20:
  if ( NodeOrParent != v7 )
  {
    *(_OWORD *)v7 = *(_OWORD *)NodeOrParent;
    *((_OWORD *)v7 + 1) = *((_OWORD *)NodeOrParent + 1);
    v19 = *v7;
    if ( *(PVOID *)(*(_QWORD *)NodeOrParent + 8LL) == NodeOrParent )
    {
      *(_QWORD *)(v19 + 8) = v7;
    }
    else
    {
      *(_QWORD *)(v19 + 16) = v7;
    }
    v20 = (_QWORD *)v7[1];
    if ( v20 )
    {
      *v20 = v7;
    }
    v21 = (_QWORD *)v7[2];
    if ( v21 )
    {
      *v21 = v7;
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
