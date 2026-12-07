/*
 * XREFs of sub_1407CFCAC
 * Callers:
 *     ExpGenuinePolicyPostProcess
 *     sub_14065D2C0
 *     sub_1407CFF70
 *     sub_1407D0F70
 *     sub_1407D0FF0
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1407CFCAC(_DWORD *a1, _DWORD *a2, unsigned int a3, _DWORD *a4, int a5)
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
