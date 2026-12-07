/*
 * XREFs of sub_1406CE4C0
 * Callers:
 *     sub_1406CE480
 * Callees:
 *     sub_1406CE480
 */

__int64 __fastcall sub_1406CE4C0(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 5;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_1406CE480();
  }
  return result;
}
