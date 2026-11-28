/*
 * XREFs of ??_E?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C7E8 (--1-$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V-$CBasicResult@E$0A@@I.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::~COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  return a1;
}
