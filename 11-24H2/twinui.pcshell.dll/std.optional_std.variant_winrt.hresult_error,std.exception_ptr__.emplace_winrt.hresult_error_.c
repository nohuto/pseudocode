/*
 * XREFs of ??$emplace@Uhresult_error@winrt@@@?$optional@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@@std@@QEAAAEAV?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@1@$$QEAUhresult_error@winrt@@@Z
 * Callers:
 *     ??$StoreInitException@AEBUhresult_error@winrt@@@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@AEAAXAEBUhresult_error@winrt@@@Z
 * Callees:
 *     ?reset@?$_Optional_destruct_base@V?$variant@Uhresult_error@winrt@@Vexception_ptr@std@@@std@@$0A@@std@@QEAAXXZ
 */

__int64 __fastcall std::optional<std::variant<winrt::hresult_error,std::exception_ptr>>::emplace<winrt::hresult_error>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  std::_Optional_destruct_base<std::variant<winrt::hresult_error,std::exception_ptr>,0>::reset(a1);
  v4 = *a2;
  *a2 = 0LL;
  *(_QWORD *)a1 = v4;
  *(_DWORD *)(a1 + 8) = *((_DWORD *)a2 + 2);
  *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 3);
  v5 = a2[2];
  a2[2] = 0LL;
  *(_QWORD *)(a1 + 16) = v5;
  result = a1;
  *(_BYTE *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 32) = 1;
  return result;
}
