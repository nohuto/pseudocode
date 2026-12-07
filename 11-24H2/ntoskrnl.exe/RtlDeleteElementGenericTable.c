/*
 * XREFs of RtlDeleteElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     RtlDelete
 */

BOOLEAN __stdcall RtlDeleteElementGenericTable(PRTL_GENERIC_TABLE Table, PVOID Buffer)
{
  PRTL_SPLAY_LINKS i; // rbx
  int v4; // eax
  _RTL_SPLAY_LINKS *Parent; // rdx
  _RTL_SPLAY_LINKS *LeftChild; // rcx

  for ( i = Table->TableRoot; ; i = i->RightChild )
  {
    while ( 1 )
    {
      if ( !i )
      {
        return 0;
      }
      v4 = guard_dispatch_icall_no_overrides(Table);
      if ( v4 )
      {
        break;
      }
      i = i->LeftChild;
    }
    if ( v4 != 1 )
    {
      break;
    }
  }
  Table->TableRoot = RtlDelete(i);
  Parent = i[1].Parent;
  if ( Parent->LeftChild != &i[1] || (LeftChild = i[1].LeftChild, LeftChild->Parent != &i[1]) )
  {
    __fastfail(3u);
  }
  LeftChild->Parent = Parent;
  Parent->LeftChild = LeftChild;
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = &Table->InsertOrderList;
  if ( (void (__stdcall *)(PVOID, ULONG))Table->FreeRoutine == ExFreePoolWithTag )
  {
    ExFreePoolWithTag(Table, (ULONG)i);
  }
  else
  {
    guard_dispatch_icall_no_overrides(Table);
  }
  return 1;
}
