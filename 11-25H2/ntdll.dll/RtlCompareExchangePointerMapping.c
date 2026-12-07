/*
 * XREFs of RtlCompareExchangePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlRbInsertNodeEx
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlCompareExchangePointerMapping(
        PRTL_BALANCED_NODE Node1,
        PRTL_BALANCED_NODE Node2,
        PRTL_BALANCED_NODE *Node3,
        PRTL_BALANCED_NODE *Node4)
{
  _RTL_BALANCED_NODE *Heap; // rdi
  unsigned __int64 Root; // rdx
  BOOLEAN v10; // r8
  _RTL_BALANCED_NODE *v11; // rax
  NTSTATUS v12; // ebx
  unsigned __int64 v13; // rax
  _RTL_BALANCED_NODE *v14; // rax

  Heap = (_RTL_BALANCED_NODE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28uLL);
  RtlAcquireSRWLockExclusive(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 )
  {
    if ( !RtlpPtrTree.Root )
    {
      v10 = 0;
      goto LABEL_8;
    }
    Root = (unsigned __int64)&RtlpPtrTree ^ (unsigned __int64)RtlpPtrTree.Root;
  }
  v10 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (__int64)Node1 - *(_QWORD *)(Root + 24) >= 0 )
      {
        if ( (__int64)Node1 - *(_QWORD *)(Root + 24) <= 0 )
        {
          v14 = *(_RTL_BALANCED_NODE **)(Root + 32);
          if ( !Node3 || v14 == *Node3 )
          {
            *(_QWORD *)(Root + 32) = Node2;
          }
          v12 = STATUS_OBJECT_NAME_EXISTS;
LABEL_24:
          if ( Node4 )
          {
            *Node4 = v14;
          }
          goto LABEL_26;
        }
        v13 = *(_QWORD *)(Root + 8);
        if ( !v13 || (v11 = (_RTL_BALANCED_NODE *)(Root ^ v13)) == 0LL )
        {
          v10 = 1;
          break;
        }
      }
      else
      {
        if ( !*(_QWORD *)Root )
        {
          break;
        }
        v11 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)Root);
        if ( !v11 )
        {
          break;
        }
      }
      Root = (unsigned __int64)v11;
    }
  }
LABEL_8:
  if ( Heap )
  {
    Heap[1].Children[0] = Node1;
    Heap[1].Children[1] = Node2;
    RtlRbInsertNodeEx(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root, v10, Heap);
    if ( Node3 )
    {
      v14 = *Node3;
    }
    else
    {
      v14 = 0LL;
    }
    Heap = 0LL;
    v12 = 0;
    goto LABEL_24;
  }
  v12 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_26:
  RtlReleaseSRWLockExclusive(&RtlpPtrTreeLock);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return v12;
}
