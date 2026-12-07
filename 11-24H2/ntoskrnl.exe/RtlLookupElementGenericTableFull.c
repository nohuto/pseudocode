/*
 * XREFs of RtlLookupElementGenericTableFull
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlSplay
 */

PVOID __stdcall RtlLookupElementGenericTableFull(
        PRTL_GENERIC_TABLE Table,
        PVOID Buffer,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  PVOID *p_Parent; // rbx
  int v8; // eax
  PVOID result; // rax

  p_Parent = (PVOID *)&Table->TableRoot->Parent;
  if ( Table->TableRoot )
  {
    while ( 1 )
    {
      v8 = guard_dispatch_icall_no_overrides(Table);
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          *NodeOrParent = p_Parent;
          *SearchResult = TableFoundNode;
          Table->TableRoot = RtlSplay((PRTL_SPLAY_LINKS)*NodeOrParent);
          return (char *)*NodeOrParent + 40;
        }
        result = p_Parent[2];
        if ( !result )
        {
          *NodeOrParent = p_Parent;
          result = 0LL;
          *SearchResult = TableInsertAsRight;
          return result;
        }
      }
      else
      {
        result = p_Parent[1];
        if ( !result )
        {
          *NodeOrParent = p_Parent;
          *SearchResult = TableInsertAsLeft;
          return result;
        }
      }
      p_Parent = (PVOID *)result;
    }
  }
  *SearchResult = TableEmptyTree;
  return 0LL;
}
