/*
 * XREFs of sub_140A0FDAC
 * Callers:
 *     sub_14090732C
 *     sub_1409092D4
 * Callees:
 *     SddlpFree
 *     sub_1409073F0
 */

signed __int64 __fastcall sub_140A0FDAC(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rbx

  v2 = 0LL;
  if ( a2 )
  {
    v2 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
    if ( !v2 && (int)sub_1409073F0(a1, a2, -1) >= 0 )
    {
      SddlpFree(*(void **)(a2 + 24));
      SddlpFree((void *)a2);
    }
  }
  return v2;
}
