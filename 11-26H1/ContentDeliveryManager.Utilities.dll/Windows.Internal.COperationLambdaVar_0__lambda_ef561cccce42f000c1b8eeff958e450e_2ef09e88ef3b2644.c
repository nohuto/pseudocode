/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_ef561cccce42f000c1b8eeff958e450e__Windows::Internal::CNoResult_::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ef561cccce42f000c1b8eeff958e450e_::operator()
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_ef561cccce42f000c1b8eeff958e450e__Windows::Internal::CNoResult_::Run(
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
    return (unsigned int)lambda_ef561cccce42f000c1b8eeff958e450e_::operator()((__int64 *)(a1 + 8));
  }
  return (unsigned int)a3;
}
