/*
 * XREFs of ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetFolders(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  SystemSettings::Personalization::CBackgroundSingleton *v5; // rdi
  unsigned __int8 IsEnabled; // al
  volatile signed __int64 **v7; // rcx
  int Folders; // esi

  v5 = (SystemSettings::Personalization::CBackgroundSingleton *)(a1 - 232);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
                (__int64)a2,
                a3);
  v7 = (volatile signed __int64 **)(a1 + 40);
  if ( !IsEnabled )
  {
    return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
             v7,
             (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & -(__int64)(v5 != 0LL)),
             a2);
  }
  Folders = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
              v7,
              (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64)),
              a2);
  if ( Folders >= 0 && !*(_DWORD *)(a1 + 856) )
  {
    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(v5);
  }
  return (unsigned int)Folders;
}
