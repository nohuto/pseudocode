/*
 * XREFs of sub_1409B700C
 * Callers:
 *     sub_1409B6390
 *     sub_1409B6ACC
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1409B700C(volatile signed __int64 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64(a1, 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
