/*
 * XREFs of ??$emplace@Vexception_ptr@std@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAVexception_ptr@1@@Z
 * Callers:
 *     ??$StoreInitException@Vexception_ptr@std@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAX$$QEAVexception_ptr@std@@@Z
 * Callees:
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 */

__int64 __fastcall std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::emplace<std::exception_ptr>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(a1);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  __ExceptionPtrCopy(a1, a2);
  result = a1;
  *(_BYTE *)(a1 + 24) = 1;
  *(_BYTE *)(a1 + 32) = 1;
  return result;
}
