/*
 * XREFs of ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 * Callers:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     ?ParseActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBGAEAUhstring@winrt@@1@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall winrt::handle_type<winrt::impl::hstring_traits>::attach(
        volatile signed __int32 **a1,
        volatile signed __int32 *a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
  *a1 = a2;
}
