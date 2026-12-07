/*
 * XREFs of ??0hresult_changed_state@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?check_version@iterator_type@collection_version@impl@winrt@@QEBAXAEBU234@@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 */

winrt::hresult_changed_state *__fastcall winrt::hresult_changed_state::hresult_changed_state(
        winrt::hresult_changed_state *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_changed_state, (unsigned int *)a2);
  return this;
}
