/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C650 (--1-$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Interna.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::~COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x58);
  return a1;
}
