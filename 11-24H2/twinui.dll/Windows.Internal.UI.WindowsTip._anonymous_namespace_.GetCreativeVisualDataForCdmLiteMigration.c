/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 * Callers:
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z
 *     _CxxThrowException_0
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration(
        __int64 a1,
        __int64 **a2)
{
  __int64 *CreativeStepVisualDataForSingleStep; // rax
  unsigned int v6; // [rsp+30h] [rbp-71h] BYREF
  __int128 v7; // [rsp+38h] [rbp-69h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-59h] BYREF
  __int64 v9[4]; // [rsp+60h] [rbp-41h] BYREF
  volatile signed __int32 *v10[15]; // [rsp+80h] [rbp-21h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps(a1, a2);
  if ( *(_BYTE *)a1 )
  {
    v6 = 0;
    v7 = 0LL;
    winrt::param::hstring::hstring(
      (winrt::param::hstring *)v9,
      L"CDM Lite migration contract version can't be a guided tour");
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument, v9, &v6);
    throw (winrt::hresult_invalid_argument *)pExceptionObject;
  }
  CreativeStepVisualDataForSingleStep = (__int64 *)Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep(
                                                     (__int64)v10,
                                                     *(_DWORD *)(a1 + 8),
                                                     a2);
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::push_back(
    a1 + 72,
    CreativeStepVisualDataForSingleStep);
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(v10);
  return a1;
}
