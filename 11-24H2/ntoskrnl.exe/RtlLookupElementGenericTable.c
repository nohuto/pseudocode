/*
 * XREFs of RtlLookupElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlSplay
 */

PVOID __stdcall RtlLookupElementGenericTable(PRTL_GENERIC_TABLE Table, PVOID Buffer)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  int v4; // eax

  TableRoot = Table->TableRoot;
  if ( !Table->TableRoot )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v4 = guard_dispatch_icall_no_overrides(Table);
    if ( !v4 )
    {
      TableRoot = TableRoot->LeftChild;
      goto LABEL_5;
    }
    if ( v4 != 1 )
    {
      break;
    }
    TableRoot = TableRoot->RightChild;
LABEL_5:
    if ( !TableRoot )
    {
      return 0LL;
    }
  }
  Table->TableRoot = RtlSplay(TableRoot);
  return &TableRoot[1].RightChild;
}
