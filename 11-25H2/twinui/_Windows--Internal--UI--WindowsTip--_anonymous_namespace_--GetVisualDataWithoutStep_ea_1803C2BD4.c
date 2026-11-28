/*
 * XREFs of _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch$25 @ 0x1803C2BD4
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18031FC34 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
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
  winrt::hresult_error::hresult_error(a2 + 176, (unsigned int)winrt::impl::error_invalid_argument, (_QWORD *)(a2 + 72));
  throw (winrt::hresult_invalid_argument *)(a2 + 176);
}
