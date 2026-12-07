/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f0162c91847c5eb9c5ac4a79b3fa9b01_::operator()
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::Run(
        __int64 a1,
        int a2,
        int a3)
{
  if ( a3 >= 0 )
  {
    a3 = *(_DWORD *)(a1 + 16);
  }
  if ( a2 == 1 && a3 >= 0 )
  {
    return (unsigned int)lambda_f0162c91847c5eb9c5ac4a79b3fa9b01_::operator()((__int64 *)(a1 + 8));
  }
  return (unsigned int)a3;
}
