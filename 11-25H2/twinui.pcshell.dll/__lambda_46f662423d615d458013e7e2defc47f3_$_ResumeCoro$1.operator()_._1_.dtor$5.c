/*
 * XREFs of __lambda_46f662423d615d458013e7e2defc47f3_$_ResumeCoro$1::operator()_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 */

void __fastcall _lambda_46f662423d615d458013e7e2defc47f3___ResumeCoro_1::operator()_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 256) + 136LL;
  winrt::impl::timespan_awaiter::~timespan_awaiter(*(_TP_TIMER ***)(a2 + 176));
}
