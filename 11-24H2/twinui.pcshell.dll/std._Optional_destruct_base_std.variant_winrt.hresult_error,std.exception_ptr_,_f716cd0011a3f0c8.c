/*
 * XREFs of ??1?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAA@XZ
 * Callers:
 *     ??1?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA@XZ
 *     ??1?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAA@XZ
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::InitializeAsync$_ResumeCoro$1
 *     xwil::lifetime_base_impl_UnderlayInstance_xwil::shared_ptr_traits_UnderlayInstance___::WaitForInitializedAsync$_ResumeCoro$1
 * Callees:
 *     ?_Destroy@?$_Variant_base@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@QEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::~_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(a1);
  }
}
