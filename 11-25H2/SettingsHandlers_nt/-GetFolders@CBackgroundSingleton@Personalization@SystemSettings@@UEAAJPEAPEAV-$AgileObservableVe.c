/*
 * XREFs of ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801F5AA0
 * Callers:
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18018408C (-_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInsp.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x18004F260 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x1801F6930 (-RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801F886C (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetFolders(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  SystemSettings::Personalization::CBackgroundSingleton *v4; // rdi
  unsigned __int8 IsEnabled; // al
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  int Folders; // esi

  v4 = (SystemSettings::Personalization::CBackgroundSingleton *)(a1 - 232);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
                a2,
                a3);
  v6 = (SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 40);
  if ( !IsEnabled )
    return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(v6);
  Folders = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(v6);
  if ( Folders >= 0 && !*(_DWORD *)(a1 + 856) )
    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(v4);
  return (unsigned int)Folders;
}
