/*
 * XREFs of ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18019AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ @ 0x180129214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshPro.c)
 *     ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x18019CAF4 (-RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x18019DE78 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::AddFolder(
        unsigned __int64 this,
        const struct _ITEMIDLIST *a2)
{
  SystemSettings::Personalization::CBackgroundSingleton *v4; // rbx
  char IsEnabled; // al
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  int v7; // edi

  v4 = (SystemSettings::Personalization::CBackgroundSingleton *)(this - 232);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl);
  v6 = (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 40);
  if ( !IsEnabled )
    return SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
             v6,
             a2,
             (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(v4 != 0LL)),
             0,
             0);
  v7 = SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(
         v6,
         a2,
         (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & -(__int64)(v4 != 0LL)),
         0,
         0);
  if ( v7 >= 0 && !*((_DWORD *)v4 + 272) )
    SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(v4);
  return (unsigned int)v7;
}
