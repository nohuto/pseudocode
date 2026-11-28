/*
 * XREFs of ?Run@?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAVCNoResult@23@@Z @ 0x180163640
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z @ 0x18015CF9C (--R_lambda_18de8cc4bee1270ed06cf4436492d081_@@QEAAJAEAVCNoResult@Internal@Windows@@@Z.c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::Run(
        __int64 a1,
        __int64 a2,
        signed int a3)
{
  if ( a3 >= 0 )
    a3 = *(_DWORD *)(a1 + 64);
  if ( (_DWORD)a2 == 1 && a3 >= 0 )
    return (unsigned int)_lambda_18de8cc4bee1270ed06cf4436492d081_::operator()((__int64 *)(a1 + 8), a2, a3);
  return (unsigned int)a3;
}
