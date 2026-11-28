/*
 * XREFs of IsDesktopSpotlightUDKEnabled @ 0x18020C8A4
 * Callers:
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020C65C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x1802DBEA4 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E26F0 (-Count@-$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Wind.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x1800E4104 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ @ 0x180212974 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdate.c)
 *     ??$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@FileExplorerTelemetry@@SAX$$QEAW4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@Z @ 0x1802129D4 (--$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk.c)
 *     isDesktopSpotlightEnabledThroughRegistry @ 0x180222E34 (isDesktopSpotlightEnabledThroughRegistry.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool IsDesktopSpotlightUDKEnabled()
{
  int v0; // eax
  bool v1; // bl
  const char *v2; // r9
  bool result; // al
  int v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+24h] [rbp-24h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings *)&v6);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v4) = 0;
      v0 = isDesktopSpotlightEnabledThroughRegistry(&v4);
      if ( v0 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x94,
          (int)"shell\\inc\\DesktopSpotlightCommon.h",
          (const char *)(unsigned int)v0);
      v5 = winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6);
      FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<enum winrt::WindowsUdk::System::UserProfile::DesktopSpotlightStatus,bool &,unsigned short const (&)[19]>(
        &v5,
        &v4);
    }
    v1 = (unsigned int)winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count(&v6) == 1;
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
    result = v1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x9B, (int)"shell\\inc\\DesktopSpotlightCommon.h", v2);
    return 0;
  }
  return result;
}
