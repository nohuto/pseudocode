/*
 * XREFs of RtlEnumerateGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     RtlEnumerateGenericTableWithoutSplayingAvl
 */

PVOID RtlEnumerateGenericTableAvl(PRTL_AVL_TABLE Table, BOOLEAN Restart)
{
  if ( Restart )
  {
    Table->RestartKey = 0LL;
  }
  return RtlEnumerateGenericTableWithoutSplayingAvl(Table, (PVOID *)&Table->RestartKey);
}
