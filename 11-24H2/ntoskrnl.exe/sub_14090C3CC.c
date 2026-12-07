/*
 * XREFs of sub_14090C3CC
 * Callers:
 *     sub_140917978
 *     sub_140A95B50
 * Callees:
 *     sub_14090C404
 */

signed __int64 __fastcall sub_14090C3CC(__int64 a1)
{
  signed __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    v1 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 232));
    if ( !v1 )
    {
      sub_14090C404(a1);
    }
  }
  return v1;
}
