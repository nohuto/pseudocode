/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::Run(
        __int64 a1,
        int a2,
        int a3)
{
  if ( a3 >= 0 )
  {
    a3 = *(_DWORD *)(a1 + 64);
  }
  if ( a2 == 1 && a3 >= 0 )
  {
    return (unsigned int)_lambda_18de8cc4bee1270ed06cf4436492d081_::operator()((__int64 *)(a1 + 8));
  }
  return (unsigned int)a3;
}
