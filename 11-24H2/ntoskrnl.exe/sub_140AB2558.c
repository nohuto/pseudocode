/*
 * XREFs of sub_140AB2558
 * Callers:
 *     sub_14090C404
 *     sub_1409B6DB8
 * Callees:
 *     SddlpFree
 */

__int64 __fastcall sub_140AB2558(void **a1)
{
  if ( a1 )
  {
    SddlpFree(a1[5]);
    SddlpFree(a1[7]);
    SddlpFree(a1);
  }
  return 0LL;
}
