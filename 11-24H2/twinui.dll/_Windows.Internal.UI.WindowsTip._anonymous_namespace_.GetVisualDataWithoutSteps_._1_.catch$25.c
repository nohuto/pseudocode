/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch$25
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch_25(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = 0;
  *(_OWORD *)(a2 + 56) = 0LL;
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)(a2 + 72),
    L"Failed to parse creative properties due to malformed JSON structure");
  winrt::hresult_error::hresult_error(
    a2 + 176,
    winrt::impl::error_invalid_argument,
    (__int64 *)(a2 + 72),
    (unsigned int *)(a2 + 48));
  throw (winrt::hresult_invalid_argument *)(a2 + 176);
}
