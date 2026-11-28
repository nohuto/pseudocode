/*
 * XREFs of ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805D7A80
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804D16D0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805D7854 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x1805D6A20 (-IsAadAccountAttached@HomeFolderSettings@@SA_NXZ.c)
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ @ 0x1805D6ABC (-IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ @ 0x1805D9030 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ.c)
 */

bool HomeFolderSettings::ShouldShowRecommendations(void)
{
  bool v0; // zf
  GraphRecentItems *v1; // rcx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl) )
  {
LABEL_7:
    v0 = !SHRegGetBoolValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
            L"ShowRecommendations",
            1);
    return !v0;
  }
  v3 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"ShowRecommendations",
              0,
              &v3) < 0 )
  {
    if ( !HomeFolderSettings::IsAadAccountAttached() || !GraphRecentItems::IsGraphConnectedContentEnabled(v1) )
      return 0;
    goto LABEL_7;
  }
  v0 = v3 == 0;
  return !v0;
}
