/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0a4d27771e34e42dfe82f614910d93be__Windows::Internal::CNoResult_::Run
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0a4d27771e34e42dfe82f614910d93be_::operator()
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_0a4d27771e34e42dfe82f614910d93be__Windows::Internal::CNoResult_::Run(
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
    return (unsigned int)lambda_0a4d27771e34e42dfe82f614910d93be_::operator()((__int64 *)(a1 + 8));
  }
  return (unsigned int)a3;
}
