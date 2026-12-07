/*
 * XREFs of ??1?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAA@XZ
 * Callers:
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z
 *     ??_E?$InvokeHelper@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::~InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 40));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
