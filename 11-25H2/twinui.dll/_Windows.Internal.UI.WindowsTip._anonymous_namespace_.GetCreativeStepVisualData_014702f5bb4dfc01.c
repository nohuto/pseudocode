/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch$39
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch_39(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 40) = 0;
  *(_OWORD *)(a2 + 48) = 0LL;
  winrt::param::hstring::hstring(
    (winrt::param::hstring *)(a2 + 64),
    L"Failed to parse step object due to malformed JSON structure");
  winrt::hresult_error::hresult_error(
    a2 + 144,
    winrt::impl::error_invalid_argument,
    (__int64 *)(a2 + 64),
    (unsigned int *)(a2 + 40));
  throw (winrt::hresult_invalid_argument *)(a2 + 144);
}
