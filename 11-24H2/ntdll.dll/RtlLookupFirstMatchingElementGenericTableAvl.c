/*
 * XREFs of RtlLookupFirstMatchingElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindNodeOrParent
 *     RealPredecessor
 */

PVOID RtlLookupFirstMatchingElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, PVOID *RestartKey)
{
  _RTL_BALANCED_LINKS *v6; // rbx
  _RTL_BALANCED_LINKS *v7; // rsi
  _RTL_BALANCED_LINKS *v8; // rbp
  _RTL_BALANCED_LINKS *v9; // rax
  _RTL_BALANCED_LINKS *v11; // [rsp+50h] [rbp+18h] BYREF

  *RestartKey = 0LL;
  v11 = 0LL;
  if ( (unsigned int)FindNodeOrParent(Table, (PCWCH *)Buffer, &v11) != 1 )
  {
    return 0LL;
  }
  v6 = v11;
  do
  {
    v7 = v6;
    v8 = v6;
    v9 = (_RTL_BALANCED_LINKS *)RealPredecessor(v6);
    v6 = v9;
  }
  while ( v9 && Table->CompareRoutine(Table, Buffer, &v9[1]) == GenericEqual );
  *RestartKey = v8;
  return &v7[1];
}
