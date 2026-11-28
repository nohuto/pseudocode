/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C7E8
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D840 (--_E-$COperationLambdaVar@$0A@V_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@V-$CBasicResult@E$0A@@.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B3FE0 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAA@XZ @ 0x18015C25C (--1_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_@@QEAA@XZ.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>::~COperationLambdaVar<0,_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_,Windows::Internal::CBasicResult<unsigned char,0>,>(
        __int64 a1)
{
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 72),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  _lambda_d8c49c8fa3285360fd222d9d6c5e0a24_::~_lambda_d8c49c8fa3285360fd222d9d6c5e0a24_((LPVOID *)(a1 + 8));
  result = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
