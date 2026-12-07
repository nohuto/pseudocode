/*
 * XREFs of ?RegisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?AddFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?HandleNotification@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@DataModel@3@@Z
 * Callees:
 *     ?DeregisterFolderChangeNotification@CBackgroundSingleton@Personalization@SystemSettings@@AEAAXXZ
 *     ?GetFolderAtIndex@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJIPEAPEAVCSlideshowFolder@23@@Z
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::RegisterFolderChangeNotification(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v2; // rdx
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
      if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderAtIndex(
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
