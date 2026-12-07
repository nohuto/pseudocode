/*
 * XREFs of sub_140909424
 * Callers:
 *     sub_140907940
 *     sub_1409B5B10
 *     sub_1409B5C98
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140909424(__int64 a1)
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
