/*
 * XREFs of RtlInsertElementGenericTableFullAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RebalanceNode
 *     RtlAllocateHeap
 */

// local variable allocation has failed, the output may be wrong!
PVOID RtlInsertElementGenericTableFullAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement,
        PVOID NodeOrParent,
        TABLE_SEARCH_RESULT SearchResult)
{
  size_t v7; // rbp
  void *(__fastcall *AllocateRoutine)(_RTL_AVL_TABLE *, unsigned int); // rax
  _RTL_BALANCED_LINKS *v11; // rax
  char *v12; // rbx
  _RTL_BALANCED_LINKS *v13; // rcx
  _RTL_BALANCED_LINKS *v14; // r8
  _RTL_BALANCED_LINKS *i; // rdx
  bool v16; // zf
  char v17; // al
  char Balance; // dl

  v7 = BufferSize;
  if ( SearchResult == TableFoundNode )
  {
    v12 = (char *)NodeOrParent;
LABEL_17:
    if ( NewElement )
    {
      *NewElement = SearchResult != TableFoundNode;
    }
    Table->WhichOrderedElement = 0;
    Table->OrderedPointer = 0LL;
    return v12 + 32;
  }
  if ( BufferSize + 32 >= BufferSize )
  {
    AllocateRoutine = Table->AllocateRoutine;
    v11 = (char *)AllocateRoutine == (char *)RtlAllocateHeap
        ? (_RTL_BALANCED_LINKS *)RtlAllocateHeap(Table, BufferSize + 32, *(SIZE_T *)&BufferSize)
        : (_RTL_BALANCED_LINKS *)((__int64 (*)(void))AllocateRoutine)();
    v12 = (char *)v11;
    if ( v11 )
    {
      *(_OWORD *)&v11->Parent = 0LL;
      *(_OWORD *)&v11->RightChild = 0LL;
      ++Table->NumberGenericTableElements;
      if ( SearchResult )
      {
        v13 = (_RTL_BALANCED_LINKS *)NodeOrParent;
        v14 = v11;
        if ( SearchResult == TableInsertAsLeft )
        {
          *((_QWORD *)NodeOrParent + 1) = v11;
        }
        else
        {
          *((_QWORD *)NodeOrParent + 2) = v11;
        }
        v11->Parent = (_RTL_BALANCED_LINKS *)NodeOrParent;
        Table->BalancedRoot.Balance = -1;
        for ( i = v11->Parent; ; v13 = i )
        {
          v16 = i->LeftChild == v14;
          v17 = -1;
          Balance = v13->Balance;
          if ( !v16 )
          {
            v17 = 1;
          }
          if ( Balance )
          {
            break;
          }
          i = v13->Parent;
          v14 = v13;
          v13->Balance = v17;
        }
        if ( Balance == v17 )
        {
          RebalanceNode((__int64)v13);
        }
        else
        {
          v13->Balance = 0;
          if ( !Table->BalancedRoot.Balance )
          {
            ++Table->DepthOfTree;
          }
        }
      }
      else
      {
        Table->BalancedRoot.RightChild = v11;
        v11->Parent = &Table->BalancedRoot;
        Table->DepthOfTree = 1;
      }
      memmove(v12 + 32, Buffer, v7);
      goto LABEL_17;
    }
  }
  if ( NewElement )
  {
    *NewElement = 0;
  }
  return 0LL;
}
