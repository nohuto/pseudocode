/*
 * XREFs of sub_140AAD448
 * Callers:
 *     sub_1409092D4
 *     sub_1409B3A28
 * Callees:
 *     SddlpFree
 */

__int64 __fastcall sub_140AAD448(void **a1)
{
  if ( a1 )
  {
    SddlpFree(a1[5]);
    SddlpFree(a1[7]);
    SddlpFree(a1);
  }
  return 0LL;
}
