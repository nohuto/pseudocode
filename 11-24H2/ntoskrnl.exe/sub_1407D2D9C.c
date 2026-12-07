/*
 * XREFs of sub_1407D2D9C
 * Callers:
 *     ExpGenuinePolicyPostProcess
 *     sub_140660B60
 *     sub_1407D3060
 *     sub_1407D4060
 *     sub_1407D40E0
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1407D2D9C(_DWORD *a1, _DWORD *a2, unsigned int a3, _DWORD *a4, int a5)
{
  __int64 result; // rax

  result = 0LL;
  *a4 = 4;
  if ( a3 < 4 )
  {
    return 3221225507LL;
  }
  if ( a1 )
  {
    *a1 = 4;
  }
  if ( a2 )
  {
    *a2 = a5;
  }
  return result;
}
