/*
 * XREFs of ??1?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAA@XZ @ 0x18015C760
 * Callers:
 *     ??_E?$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015D7C0 (--_E-$COperationLambdaVar@$0A@V_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@VCHSTRINGResult@Intern.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B3FE0 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??1_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAA@XZ @ 0x18015C20C (--1_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_@@QEAA@XZ.c)
 */

void **__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>::~COperationLambdaVar<0,_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_,Windows::Internal::CHSTRINGResult,>(
        __int64 a1)
{
  void **result; // rax

  `vector destructor iterator'(
    (char *)(a1 + 80),
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  _lambda_05f3cc7b8d847fd5ad9f7c464deabe87_::~_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_((_lambda_05f3cc7b8d847fd5ad9f7c464deabe87_ *)(a1 + 8));
  result = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  return result;
}
