/*
 * XREFs of ??0hresult_illegal_method_call@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802D5F20
 * Callers:
 *     ?check_scope@input_scope@impl@winrt@@QEBAXXZ @ 0x1802D8F24 (-check_scope@input_scope@impl@winrt@@QEBAXXZ.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802D5EE0 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

winrt::hresult_illegal_method_call *__fastcall winrt::hresult_illegal_method_call::hresult_illegal_method_call(
        winrt::hresult_illegal_method_call *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_illegal_method_call, (unsigned int *)a2);
  return this;
}
