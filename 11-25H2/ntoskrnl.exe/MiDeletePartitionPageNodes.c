/*
 * XREFs of MiDeletePartitionPageNodes
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiDuplicatePartitionNodeTree
 *     MiInsertPartitionPages
 *     MiReturnAddMemoryResources
 *     MmRemovePhysicalMemory
 * Callees:
 *     MiDeletePartitionPageNode
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeletePartitionPageNodes(unsigned __int64 *a1)
{
  PVOID *v1; // rax
  PVOID *i; // rbx
  PVOID **v4; // rax
  PVOID *v5; // rsi
  PVOID *v6; // rcx
  PVOID *v7; // rcx

  v1 = (PVOID *)*a1;
  i = 0LL;
  while ( v1 )
  {
    i = v1;
    v1 = (PVOID *)*v1;
  }
  while ( i )
  {
    v4 = (PVOID **)i[1];
    v5 = i;
    v6 = i;
    if ( v4 )
    {
      v7 = *v4;
      for ( i = (PVOID *)i[1]; v7; v7 = (PVOID *)*v7 )
      {
        i = v7;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (PVOID *)((unsigned __int64)i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || *i == v6 )
        {
          break;
        }
        v6 = i;
      }
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v5);
    MiDeletePartitionPageNode(v5);
  }
}
