/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DeleteNodeFromTree
 *     RealPredecessor
 *     RtlCompareUnicodeStrings
 */

BOOLEAN RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *RightChild; // rbx
  LONG (*CompareRoutine)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN); // rax
  _RTL_BALANCED_LINKS *CaseInSensitive; // r8
  int v7; // eax

  if ( !Table->NumberGenericTableElements )
  {
    return 0;
  }
  RightChild = Table->BalancedRoot.RightChild;
  while ( 1 )
  {
    CompareRoutine = (LONG (*)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN))Table->CompareRoutine;
    CaseInSensitive = RightChild + 1;
    v7 = CompareRoutine == RtlCompareUnicodeString
       ? RtlCompareUnicodeStrings(
           (PCWCH)Table->BalancedRoot.LeftChild,
           (unsigned __int64)LOWORD(Table->BalancedRoot.Parent) >> 1,
           *((PCWCH *)Buffer + 1),
           (unsigned __int64)*(unsigned __int16 *)Buffer >> 1,
           (BOOLEAN)CaseInSensitive)
       : ((__int64 (__fastcall *)(PRTL_AVL_TABLE, PVOID, _RTL_BALANCED_LINKS *))CompareRoutine)(
           Table,
           Buffer,
           CaseInSensitive);
    if ( v7 )
    {
      break;
    }
    RightChild = RightChild->LeftChild;
LABEL_7:
    if ( !RightChild )
    {
      return 0;
    }
  }
  if ( v7 == 1 )
  {
    RightChild = RightChild->RightChild;
    goto LABEL_7;
  }
  if ( RightChild == Table->RestartKey )
  {
    Table->RestartKey = (_RTL_BALANCED_LINKS *)RealPredecessor(RightChild);
  }
  ++Table->DeleteCount;
  DeleteNodeFromTree((__int64)Table, (__int64)RightChild);
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  Table->FreeRoutine(Table, RightChild);
  return 1;
}
