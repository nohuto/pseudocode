/*
 * XREFs of IsDesktopSpotlightUDKEnabled_0
 * Callers:
 *     ?_RemoveSpotlightRegistryForReOnboarding@@YAJW4ImageCategory@@@Z
 * Callees:
 *     ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ
 *     ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z
 *     ??$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@FileExplorerTelemetry@@SAX$$QEAW4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     isDesktopSpotlightEnabledThroughRegistry
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IsDesktopSpotlightUDKEnabled_0(__int64 a1)
{
  LSTATUS v1; // eax
  __int64 v2; // r8
  bool v3; // bl
  const char *v4; // r9
  bool result; // al
  int v6; // [rsp+20h] [rbp-38h] BYREF
  void (__fastcall *v7[2])(__int64, __int64 *); // [rsp+28h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v7[1] = (void (__fastcall *)(__int64, __int64 *))&qword_180762E28;
    _InterlockedIncrement64(&qword_180762E28);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
        &v8);
      _InterlockedDecrement64(&qword_180762E28);
    }
    else
    {
      _InterlockedDecrement64(&qword_180762E28);
      v7[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_7fe111c4dc7982516f208967a081df07_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        a1,
        (__int64)&v8,
        v7);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v6) = 0;
      v1 = isDesktopSpotlightEnabledThroughRegistry((bool *)&v6);
      if ( v1 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          229LL,
          (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
          (const char *)(unsigned int)v1);
      }
      LODWORD(v7[0]) = winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v8);
      FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<enum winrt::WindowsUdk::System::UserProfile::DesktopSpotlightStatus,bool &,unsigned short const (&)[19]>(
        v7,
        (char *)&v6,
        v2);
    }
    v3 = (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v8) == 1;
    if ( v8 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
    }
    result = v3;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEC,
      (unsigned int)"shell\\inc\\DesktopSpotlightCommon.h",
      v4);
    return 0;
  }
  return result;
}
