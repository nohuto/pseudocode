/*
 * XREFs of sub_1409B6DB8
 * Callers:
 *     sub_1409B6390
 *     sub_1409B690C
 *     sub_1409B69EC
 *     sub_1409B6ACC
 *     sub_1409B6C3C
 *     sub_1409B7028
 *     sub_140A6C4A0
 * Callees:
 *     sub_140AB2558
 */

signed __int64 __fastcall sub_1409B6DB8(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64(a1);
    if ( !v1 )
    {
      sub_140AB2558((void **)a1);
    }
  }
  return v1;
}
