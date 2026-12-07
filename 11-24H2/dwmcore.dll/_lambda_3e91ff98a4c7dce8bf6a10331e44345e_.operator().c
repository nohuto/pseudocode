/*
 * XREFs of _lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()
 * Callers:
 *     _lambda_790d0b26c8afdaa1661ebdb4712c17c5_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_3e91ff98a4c7dce8bf6a10331e44345e_::operator()(
        __int64 a1,
        signed int *a2,
        signed int *a3,
        int a4,
        int a5)
{
  signed int v5; // ecx
  signed int *v6; // r10
  __int64 result; // rax
  int v8; // r9d

  v5 = *a2;
  v6 = a3;
  result = (unsigned int)*a2;
  if ( *a2 <= *a3 )
  {
    result = (unsigned int)*a3;
  }
  if ( v5 <= *a3 )
  {
    v6 = a2;
  }
  if ( (int)result > a5 )
  {
    result = (unsigned int)(result - a5);
    *a2 = v5 - result;
    *a3 -= result;
  }
  if ( *v6 < a4 )
  {
    v8 = a4 - *v6;
    *a2 += v8;
    *a3 += v8;
  }
  return result;
}
