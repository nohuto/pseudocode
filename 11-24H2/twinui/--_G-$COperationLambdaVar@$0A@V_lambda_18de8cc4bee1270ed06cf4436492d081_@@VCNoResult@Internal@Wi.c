/*
 * XREFs of ??_G?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C694 (--1-$COperationLambdaVar@$0A@V_lambda_18de8cc4bee1270ed06cf4436492d081_@@VCNoResult@Internal@Win.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>::~COperationLambdaVar<0,_lambda_18de8cc4bee1270ed06cf4436492d081_,Windows::Internal::CNoResult,>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
