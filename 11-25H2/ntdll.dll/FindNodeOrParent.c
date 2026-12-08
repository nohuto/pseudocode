/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall FindNodeOrParent(PRTL_AVL_TABLE a1, PCWCH *a2, _QWORD *a3)
{
  _RTL_BALANCED_LINKS *i; // rbx
  LONG (*CompareRoutine)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN); // rax
  _RTL_BALANCED_LINKS *CaseInSensitive; // r8
  int v9; // eax
  __int64 result; // rax

  if ( !a1->NumberGenericTableElements )
  {
    return 0LL;
  }
  for ( i = a1->BalancedRoot.RightChild; ; i = i->RightChild )
  {
    while ( 1 )
    {
      CompareRoutine = (LONG (*)(PCUNICODE_STRING, PCUNICODE_STRING, BOOLEAN))a1->CompareRoutine;
      CaseInSensitive = i + 1;
      v9 = CompareRoutine == RtlCompareUnicodeString
         ? RtlCompareUnicodeStrings(
             (PCWCH)a1->BalancedRoot.LeftChild,
             (unsigned __int64)LOWORD(a1->BalancedRoot.Parent) >> 1,
             a2[1],
             (unsigned __int64)*(unsigned __int16 *)a2 >> 1,
             (BOOLEAN)CaseInSensitive)
         : ((__int64 (__fastcall *)(PRTL_AVL_TABLE, PCWCH *, _RTL_BALANCED_LINKS *))CompareRoutine)(
             a1,
             a2,
             CaseInSensitive);
      if ( v9 )
      {
        break;
      }
      if ( !i->LeftChild )
      {
        result = 2LL;
        goto LABEL_12;
      }
      i = i->LeftChild;
    }
    if ( v9 != 1 )
    {
      result = 1LL;
      goto LABEL_12;
    }
    if ( !i->RightChild )
    {
      break;
    }
  }
  result = 3LL;
LABEL_12:
  *a3 = i;
  return result;
}
