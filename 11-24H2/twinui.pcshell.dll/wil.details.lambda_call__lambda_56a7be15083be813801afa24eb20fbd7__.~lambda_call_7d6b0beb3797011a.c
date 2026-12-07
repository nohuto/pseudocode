/*
 * XREFs of ??1?$lambda_call@V_lambda_56a7be15083be813801afa24eb20fbd7_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::RunInitializationWaveAsync$_ResumeCoro$1_::_1_::dtor$3
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall wil::details::lambda_call<_lambda_56a7be15083be813801afa24eb20fbd7_>::~lambda_call<_lambda_56a7be15083be813801afa24eb20fbd7_>(
        _BYTE *a1,
        void *a2)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 80LL), a2);
  }
}
