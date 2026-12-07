/*
 * XREFs of ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59345162@@@details@wil@@QEAA_NXZ
 *     ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ
 *     ?IsGraphConnectedContentEnabled@GraphRecentItems@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool HomeFolderSettings::ShouldShowRecommendations(void)
{
  bool v0; // zf
  GraphRecentItems *v1; // rcx
  int v3; // [rsp+40h] [rbp+8h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59345162>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59345162>::GetImpl'::`2'::impl) )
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
    {
      return 0;
    }
    goto LABEL_7;
  }
  v0 = v3 == 0;
  return !v0;
}
