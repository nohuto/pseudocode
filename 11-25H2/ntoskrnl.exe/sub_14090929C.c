/*
 * XREFs of sub_14090929C
 * Callers:
 *     sub_140914848
 *     sub_140A90A50
 * Callees:
 *     sub_1409092D4
 */

signed __int64 __fastcall sub_14090929C(__int64 a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 232));
    if ( !v1 )
    {
      sub_1409092D4(a1);
    }
  }
  return v1;
}
