/*
 * XREFs of _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAA@XZ
 */

void __fastcall xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync__ResumeCoro_1_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 256) + 184LL;
  std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::~optional<std::variant<winrt::hresult_error,std::exception_ptr>>(*(_QWORD *)(a2 + 192));
}
