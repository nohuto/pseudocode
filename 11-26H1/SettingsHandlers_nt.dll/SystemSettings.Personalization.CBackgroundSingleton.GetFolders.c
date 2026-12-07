/*
 * XREFs of ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::GetFolders(__int64 a1, __int64 *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton *v4; // rbx
  char IsEnabled; // al
  volatile int **v6; // rcx
  int Folders; // edi

  v4 = (SystemSettings::Personalization::CBackgroundSingleton *)(a1 - 232);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl);
  v6 = (volatile int **)(a1 + 40);
  if ( !IsEnabled )
  {
    return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
             v6,
             (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & -(__int64)(v4 != 0LL)),
             a2);
  }
  Folders = SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
              v6,
              (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)),
              a2);
  if ( Folders >= 0 && !*((_DWORD *)v4 + 272) )
  {
    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(v4);
  }
  return (unsigned int)Folders;
}
