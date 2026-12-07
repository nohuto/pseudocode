/*
 * XREFs of sub_1409B3A28
 * Callers:
 *     sub_1409B3000
 *     sub_1409B357C
 *     sub_1409B365C
 *     sub_1409B373C
 *     sub_1409B38AC
 *     sub_1409B3C98
 *     sub_140A68840
 * Callees:
 *     sub_140AAD448
 */

signed __int64 __fastcall sub_1409B3A28(volatile signed __int64 *a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64(a1);
    if ( !v1 )
    {
      sub_140AAD448((void **)a1);
    }
  }
  return v1;
}
