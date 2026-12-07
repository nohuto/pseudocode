/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z
 */

_QWORD *__fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_c7441d9f82d1d6c562ddd4763737fe37___::DoInvoke(
        __int64 a1)
{
  return FlowUIBase::_PostSimpleEvent(*(_QWORD *)(a1 + 8), (__int64)FlowUIBase::SetFocus);
}
