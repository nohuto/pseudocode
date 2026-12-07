/*
 * XREFs of sub_140A1313C
 * Callers:
 *     sub_14090A45C
 *     sub_14090C404
 * Callees:
 *     SddlpFree
 *     sub_14090A520
 */

signed __int64 __fastcall sub_140A1313C(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rbx

  v2 = 0LL;
  if ( a2 )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
    if ( !v2 && (int)sub_14090A520(a1, a2, -1) >= 0 )
    {
      SddlpFree(*(void **)(a2 + 24));
      SddlpFree((void *)a2);
    }
  }
  return v2;
}
