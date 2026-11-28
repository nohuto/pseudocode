/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C71C
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D780 (--_E-$COperationLambdaVar@$0A@V_lambda_057af976da9836dcb104ef90399b8150_@@VCHSTRINGResult@Intern.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B3FE0 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ @ 0x18015C1CC (--1_lambda_057af976da9836dcb104ef90399b8150_@@QEAA@XZ.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>::~COperationLambdaVar<0,_lambda_057af976da9836dcb104ef90399b8150_,Windows::Internal::CHSTRINGResult,>(
        __int64 a1)
{
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 64),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  _lambda_057af976da9836dcb104ef90399b8150_::~_lambda_057af976da9836dcb104ef90399b8150_((_lambda_057af976da9836dcb104ef90399b8150_ *)(a1 + 8));
  result = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
