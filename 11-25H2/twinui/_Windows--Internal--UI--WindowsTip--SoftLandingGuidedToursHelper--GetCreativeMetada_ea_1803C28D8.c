/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$23 @ 0x1803C28D8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E54 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180343F10 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 */

void __fastcall __noreturn Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch_23(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = 0;
  *(_OWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 104) = *(_QWORD *)winrt::hresult_error::message(*(_QWORD *)(a2 + 136), (winrt::hstring *)(a2 + 400));
  winrt::hresult_error::hresult_error(a2 + 224, (unsigned int)winrt::impl::error_invalid_argument, (_QWORD *)(a2 + 104));
  throw (winrt::hresult_invalid_argument *)(a2 + 224);
}
