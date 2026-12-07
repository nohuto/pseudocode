/*
 * XREFs of ?StringCbLengthA@@YAJPEBD_KPEA_K@Z
 * Callers:
 *     _lambda_a8f841e8eca967f68e6aee97a12bb6bf_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthA(const char *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r10
  unsigned __int64 i; // r10
  __int64 result; // rax

  v3 = 0LL;
  v4 = 0LL;
  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    for ( i = a2; i; --i )
    {
      if ( !*a1 )
      {
        break;
      }
      ++a1;
    }
    result = i == 0 ? 0x80070057 : 0;
    v4 = (a2 - i) & -(__int64)(i != 0);
  }
  else
  {
    result = 2147942487LL;
  }
  if ( a3 )
  {
    if ( (int)result >= 0 )
    {
      v3 = v4;
    }
    *a3 = v3;
  }
  return result;
}
