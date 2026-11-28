/*
 * XREFs of ?IsAadAccountAttached@HomeFolderSettings@@SA_NXZ @ 0x1805D6A20
 * Callers:
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E0750 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ @ 0x1805D7A80 (-ShouldShowRecommendations@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___ @ 0x1805CD6EC (Windows--Internal--ComTaskPool--QueueTask__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012336@@@details@wil@@QEAA_NXZ @ 0x1805D9094 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61012336@@@details@wil@@QEAA_NXZ.c)
 */

bool HomeFolderSettings::IsAadAccountAttached(void)
{
  bool BoolValueFromHKCUHKLM; // bl
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v8; // [rsp+30h] [rbp+8h] BYREF

  BoolValueFromHKCUHKLM = SHRegGetBoolValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            (PCWSTR)L"AadAccountAttached",
                            0);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012336>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61012336>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned int)IsProcessAnExplorer(v2, v1) )
    {
      v8 = BoolValueFromHKCUHKLM;
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(v3, &v8);
      if ( v4 < 0 )
      {
        v5 = 499LL;
LABEL_7:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v5,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
          (const char *)(unsigned int)v4);
      }
    }
  }
  else
  {
    v8 = BoolValueFromHKCUHKLM;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_ed5e4b0c56d706c3f47b86368ed9e3ec___(v2, &v8);
    if ( v4 < 0 )
    {
      v5 = 509LL;
      goto LABEL_7;
    }
  }
  return BoolValueFromHKCUHKLM;
}
