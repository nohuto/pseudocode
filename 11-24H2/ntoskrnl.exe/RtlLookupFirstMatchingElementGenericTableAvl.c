/*
 * XREFs of RtlLookupFirstMatchingElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FindNodeOrParent
 *     RealPredecessor
 */

PVOID __stdcall RtlLookupFirstMatchingElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer, PVOID *RestartKey)
{
  _RTL_BALANCED_LINKS *v6; // rbx
  _RTL_BALANCED_LINKS *v7; // rsi
  _RTL_BALANCED_LINKS *v8; // rbp
  _RTL_BALANCED_LINKS *v9; // [rsp+50h] [rbp+18h] BYREF

  *RestartKey = 0LL;
  v9 = 0LL;
  if ( (unsigned int)FindNodeOrParent(Table, (__int64 *)Buffer, &v9) != 1 )
  {
    return 0LL;
  }
  v6 = v9;
  do
  {
    v7 = v6;
    v8 = v6;
    v6 = (_RTL_BALANCED_LINKS *)RealPredecessor(v6);
  }
  while ( v6 && (unsigned int)guard_dispatch_icall_no_overrides(Table) == 2 );
  *RestartKey = v8;
  return &v7[1];
}
