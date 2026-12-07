/*
 * XREFs of CcWaitForCurrentLazyWriterActivityHelper
 * Callers:
 *     <none>
 * Callees:
 *     CcWaitForCurrentLazyWriterActivityOnPartition
 */

char __fastcall CcWaitForCurrentLazyWriterActivityHelper(__int64 a1, __int64 a2, int *a3)
{
  int v4; // eax

  v4 = CcWaitForCurrentLazyWriterActivityOnPartition(a1, a2);
  if ( *a3 >= 0 && v4 < 0 )
  {
    *a3 = v4;
  }
  return 1;
}
