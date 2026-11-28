/*
 * XREFs of ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x18019CAF4
 * Callers:
 *     ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x18019AAB0 (-AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019B130 (-GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV-$AgileObservableVe.c)
 *     ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z @ 0x18019B420 (-HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS.c)
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180064DA0 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ @ 0x18019AE78 (-DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z @ 0x18019E854 (-GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshow.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  unsigned int v2; // edx
  HWND v3; // rdi
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  struct SystemSettings::Personalization::CSlideshowFolder *v5; // [rsp+58h] [rbp+10h] BYREF

  SystemSettings::Personalization::CBackgroundSingleton::DeregisterFolderChangeNotification(this);
  if ( (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonSta) >= 0 )
  {
    v3 = hwnd;
    if ( hwnd )
    {
      v5 = 0LL;
      if ( SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
             (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 272),
             v2,
             &v5) >= 0 )
      {
        if ( v5 )
        {
          pshcne.pidl = 0LL;
          pshcne.fRecursive = 1;
          *((_DWORD *)this + 272) = SHChangeNotifyRegister(v3, 32771, 131088, 0x403u, 1, &pshcne);
        }
      }
    }
  }
}
