/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$24
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch_24(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 40) = 0LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)(a2 + 104), L"Failed to parse creative JSON");
  winrt::hresult_error::hresult_error(
    a2 + 248,
    winrt::impl::error_invalid_argument,
    (__int64 *)(a2 + 104),
    (unsigned int *)(a2 + 32));
  throw (winrt::hresult_invalid_argument *)(a2 + 248);
}
