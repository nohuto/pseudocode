/*
 * XREFs of GetDevExtFromLpIndex
 * Callers:
 *     GetLpIndex
 * Callees:
 *     <none>
 */

__int64 *__fastcall GetDevExtFromLpIndex(int a1)
{
  __int64 *i; // rdx
  __int64 *result; // rax

  for ( i = (__int64 *)qword_140015618; ; i = (__int64 *)*i )
  {
    result = 0LL;
    if ( i == &qword_140015618 )
    {
      break;
    }
    result = i - 4;
    if ( *((_DWORD *)i + 10) == a1 )
    {
      break;
    }
  }
  return result;
}
