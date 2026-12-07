/*
 * XREFs of sub_14090C554
 * Callers:
 *     sub_14090AA70
 *     sub_1409B8EA0
 *     sub_1409B9028
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14090C554(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64((volatile signed __int64 *)(a1 + 80), 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
