/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z @ 0x180203EF0
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180343128 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x180343744 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration @ 0x180343B00 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrati.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours @ 0x180343BD4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForGuidedTours.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x1803443B4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency @ 0x180344B0C (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--ValidateStepsImageConsistency.c)
 *     _winrt::to_hresult_::_1_::catch$15 @ 0x1803BCC36 (_winrt--to_hresult_--_1_--catch$15.c)
 *     _winrt::to_hresult_::_1_::catch$16 @ 0x1803BCCD4 (_winrt--to_hresult_--_1_--catch$16.c)
 *     _winrt::to_hresult_::_1_::catch$17 @ 0x1803BCD75 (_winrt--to_hresult_--_1_--catch$17.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$23 @ 0x1803C30E0 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetada_ea_1803C30E0.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::catch$24 @ 0x1803C3148 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetada_ea_1803C3148.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::catch$39 @ 0x1803C3205 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDat_ea_1803C3205.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::catch$23 @ 0x1803C32E6 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataFor_ea_1803C32E6.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::catch$25 @ 0x1803C33DC (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutStep_ea_1803C33DC.c)
 * Callees:
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z @ 0x18020CB8C (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, __int64 a2, _QWORD *a3)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  winrt::hresult_error::originate(a1, a2, *a3);
  return a1;
}
