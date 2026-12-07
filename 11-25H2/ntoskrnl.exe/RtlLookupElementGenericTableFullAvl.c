/*
 * XREFs of RtlLookupElementGenericTableFullAvl
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 *     PiDmAddCacheReferenceForObject
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlObjectEventCreate
 *     PnpGetCurrentlyActiveWorkerThread
 *     VfAvlLookupTreeNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDmCompareObjects
 *     PiPnpRtlObjectEventCompareObjects
 *     PnpCompareInstancePath
 */

PVOID __stdcall RtlLookupElementGenericTableFullAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  _RTL_BALANCED_LINKS *i; // rbx
  __int64 (__fastcall *CompareRoutine)(_RTL_AVL_TABLE *, __int64 *, __int64 *); // rax
  __int64 *v10; // r8
  int v11; // eax

  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->LeftChild )
    {
      while ( 1 )
      {
        CompareRoutine = (__int64 (__fastcall *)(_RTL_AVL_TABLE *, __int64 *, __int64 *))Table->CompareRoutine;
        v10 = (__int64 *)&i[1];
        if ( CompareRoutine == PiDmCompareObjects )
        {
          v11 = PiDmCompareObjects(Table, (__int64 *)Buffer, v10);
        }
        else if ( (char *)CompareRoutine == (char *)PnpCompareInstancePath )
        {
          v11 = PnpCompareInstancePath((__int64)Table, (__int64)Buffer, (__int64)v10);
        }
        else
        {
          v11 = CompareRoutine == PiPnpRtlObjectEventCompareObjects
              ? PiPnpRtlObjectEventCompareObjects(Table, (__int64 *)Buffer, v10)
              : guard_dispatch_icall_no_overrides((__int64)Table, Buffer, v10);
        }
        if ( !v11 )
        {
          break;
        }
        if ( v11 != 1 )
        {
          *NodeOrParent = i;
          *SearchResult = TableFoundNode;
          return (char *)*NodeOrParent + 32;
        }
        if ( !i->RightChild )
        {
          *NodeOrParent = i;
          *SearchResult = TableInsertAsRight;
          return 0LL;
        }
        i = i->RightChild;
      }
      if ( !i->LeftChild )
      {
        break;
      }
    }
    *NodeOrParent = i;
    *SearchResult = TableInsertAsLeft;
  }
  else
  {
    *SearchResult = TableEmptyTree;
  }
  return 0LL;
}
