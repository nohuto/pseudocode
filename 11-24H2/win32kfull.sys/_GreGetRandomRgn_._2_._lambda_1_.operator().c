/*
 * XREFs of _GreGetRandomRgn_::_2_::_lambda_1_::operator()
 * Callers:
 *     GreGetRandomRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetRandomRgn_::_2_::_lambda_1_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v4 = a3;
  if ( a3 )
  {
    return (unsigned int)RGNOBJAPI::bCopy(a2, (__int64)&v4) != 0 ? 1 : -1;
  }
  return result;
}
