/*
 * XREFs of ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 * Callers:
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z
 *     ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 *     ?GetStringProperty@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetStringPropertySafe@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroAltProperty
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateGuidedTourStepObject
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  signed int v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *a1;
  v11 = 0LL;
  v9 = 0;
  v5 = *v3;
  v6 = *a3;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 64))(v3, v6, &v11);
  winrt::check_hresult((signed int *)&v12, v7, &v9);
  *a2 = v11;
  return a2;
}
