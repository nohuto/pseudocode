/*
 * XREFs of ??0hresult_out_of_bounds@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802D5F48
 * Callers:
 *     ?Current@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEBA?AUhstring@3@XZ @ 0x1802D6F1C (-Current@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1802D5EE0 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

winrt::hresult_out_of_bounds *__fastcall winrt::hresult_out_of_bounds::hresult_out_of_bounds(
        winrt::hresult_out_of_bounds *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_out_of_bounds, (unsigned int *)a2);
  return this;
}
