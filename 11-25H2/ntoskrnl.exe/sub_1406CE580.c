/*
 * XREFs of sub_1406CE580
 * Callers:
 *     sub_1406CE540
 * Callees:
 *     sub_1406CE540
 */

__int64 __fastcall sub_1406CE580(int a1)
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
    return sub_1406CE540();
  }
  return result;
}
