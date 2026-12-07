/*
 * XREFs of RtlCompareExchangePointerMapping
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpAcquirePropStoreLockExclusive
 *     RtlpReleasePropStoreLockExclusive
 *     RtlRbInsertNodeEx
 */

NTSTATUS RtlCompareExchangePointerMapping(
        PRTL_BALANCED_NODE Node1,
        PRTL_BALANCED_NODE Node2,
        PRTL_BALANCED_NODE *Node3,
        PRTL_BALANCED_NODE *Node4)
{
  _RTL_BALANCED_NODE *Pool2; // rdi
  unsigned __int8 v9; // al
  unsigned __int64 Root; // rdx
  unsigned __int8 v11; // r15
  BOOLEAN v12; // r8
  _RTL_BALANCED_NODE *v13; // rax
  NTSTATUS v14; // ebx
  unsigned __int64 v15; // rax
  _RTL_BALANCED_NODE *v16; // rax

  if ( KeGetCurrentIrql() <= 2u )
  {
    Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'prPR');
  }
  else
  {
    Pool2 = 0LL;
  }
  v9 = RtlpAcquirePropStoreLockExclusive(&RtlpPtrTreeLock);
  Root = (unsigned __int64)RtlpPtrTree.Root;
  v11 = v9;
  if ( (*(_BYTE *)&RtlpPtrTree.0 & 1) != 0 )
  {
    if ( !RtlpPtrTree.Root )
    {
      v12 = 0;
      goto LABEL_11;
    }
    Root = (unsigned __int64)&RtlpPtrTree ^ (unsigned __int64)RtlpPtrTree.Root;
  }
  v12 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( (__int64)Node1 - *(_QWORD *)(Root + 24) >= 0 )
      {
        if ( (__int64)Node1 - *(_QWORD *)(Root + 24) <= 0 )
        {
          v16 = *(_RTL_BALANCED_NODE **)(Root + 32);
          if ( !Node3 || v16 == *Node3 )
          {
            *(_QWORD *)(Root + 32) = Node2;
          }
          v14 = STATUS_OBJECT_NAME_EXISTS;
LABEL_27:
          if ( Node4 )
          {
            *Node4 = v16;
          }
          goto LABEL_29;
        }
        v15 = *(_QWORD *)(Root + 8);
        if ( !v15 || (v13 = (_RTL_BALANCED_NODE *)(Root ^ v15)) == 0LL )
        {
          v12 = 1;
          break;
        }
      }
      else
      {
        if ( !*(_QWORD *)Root )
        {
          break;
        }
        v13 = (_RTL_BALANCED_NODE *)(Root ^ *(_QWORD *)Root);
        if ( !v13 )
        {
          break;
        }
      }
      Root = (unsigned __int64)v13;
    }
  }
LABEL_11:
  if ( Pool2 )
  {
    Pool2[1].Children[0] = Node1;
    Pool2[1].Children[1] = Node2;
    RtlRbInsertNodeEx(&RtlpPtrTree, (PRTL_BALANCED_NODE)Root, v12, Pool2);
    if ( Node3 )
    {
      v16 = *Node3;
    }
    else
    {
      v16 = 0LL;
    }
    Pool2 = 0LL;
    v14 = 0;
    goto LABEL_27;
  }
  v14 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_29:
  RtlpReleasePropStoreLockExclusive(&RtlpPtrTreeLock, v11);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v14;
}
