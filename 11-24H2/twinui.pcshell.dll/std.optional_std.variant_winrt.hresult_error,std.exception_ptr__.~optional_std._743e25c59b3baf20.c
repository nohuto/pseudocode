/*
 * XREFs of ??1?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::InitializeAsync$_ResumeCoro$1_::_1_::dtor$1
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1_::_1_::dtor$1_0
 *     _xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1_::_1_::dtor$5
 * Callees:
 *     ??1?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::~optional<std::variant<winrt::hresult_error,std::exception_ptr>>(
        __int64 a1)
{
  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::~_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>(a1);
}
