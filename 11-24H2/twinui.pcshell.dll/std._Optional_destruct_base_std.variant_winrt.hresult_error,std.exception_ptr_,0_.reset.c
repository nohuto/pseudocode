/*
 * XREFs of ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 * Callers:
 *     ??$emplace@Uhresult_error@winrt@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAUhresult_error@winrt@@@Z
 *     ??$emplace@Vexception_ptr@std@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAVexception_ptr@1@@Z
 *     ??1?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAA@XZ
 *     ??4?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?Reset@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@UEAAXXZ
 * Callees:
 *     ?_Destroy@?$_Variant_base@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@QEAAXXZ
 */

void __fastcall std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    std::_Variant_base<winrt::hresult_error,std::exception_ptr>::_Destroy(a1);
    *(_BYTE *)(a1 + 32) = 0;
  }
}
