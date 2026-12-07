/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$23
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch_23(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 104) = *(_QWORD *)winrt::hresult_error::message(*(_QWORD *)(a2 + 136), (winrt::hstring *)(a2 + 400));
  winrt::hresult_error::hresult_error(
    a2 + 224,
    winrt::impl::error_invalid_argument,
    (__int64 *)(a2 + 104),
    (unsigned int *)(a2 + 32));
  throw (winrt::hresult_invalid_argument *)(a2 + 224);
}
