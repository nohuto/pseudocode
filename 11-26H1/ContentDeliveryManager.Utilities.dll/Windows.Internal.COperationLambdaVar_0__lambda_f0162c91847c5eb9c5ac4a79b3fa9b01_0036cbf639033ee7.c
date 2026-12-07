/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::_COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_::_COperationLambdaVar_0__lambda_f0162c91847c5eb9c5ac4a79b3fa9b01__Windows::Internal::CNoResult_(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
