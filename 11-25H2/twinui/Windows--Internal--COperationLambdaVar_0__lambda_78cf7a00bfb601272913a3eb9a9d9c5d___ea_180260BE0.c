/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run @ 0x180260BE0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x18025FD44 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_78cf7a00bfb601272913a3eb9a9d9c5d__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::Run(
        __int64 a1,
        int a2,
        __int64 a3,
        Windows::Internal::CResultBase *a4)
{
  if ( (int)a3 >= 0 )
    a3 = *(unsigned int *)(a1 + 24);
  if ( a2 == 1 && (int)a3 >= 0 )
    LODWORD(a3) = lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()((__int64 *)(a1 + 8), a4, a3);
  return (unsigned int)a3;
}
