/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult_::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e3285d3c3735b0ca6ea57cce9f424392_::operator()
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_e3285d3c3735b0ca6ea57cce9f424392__Windows::Internal::CNoResult_::Run(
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
    return (unsigned int)lambda_e3285d3c3735b0ca6ea57cce9f424392_::operator()((_QWORD *)(a1 + 8));
  }
  return (unsigned int)a3;
}
