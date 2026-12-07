/*
 * XREFs of sub_1406D0A80
 * Callers:
 *     sub_1406D0A40
 * Callees:
 *     sub_1406D0A40
 */

__int64 __fastcall sub_1406D0A80(int a1)
{
  __int64 result; // rax

  LODWORD(result) = 7;
  do
  {
    result = (unsigned int)(result - 1);
  }
  while ( (_DWORD)result );
  if ( a1 != 1 )
  {
    return sub_1406D0A40();
  }
  return result;
}
