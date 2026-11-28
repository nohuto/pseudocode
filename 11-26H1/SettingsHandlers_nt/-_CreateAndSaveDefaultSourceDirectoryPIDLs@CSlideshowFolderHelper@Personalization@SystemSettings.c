/*
 * XREFs of ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019FAFC
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019E9D0 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180145FE8 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@@Z @ 0x1801A0290 (-_RemoveSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEA.c)
 *     ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x1801A036C (-_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPE.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801D1494 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x180223360 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        __int64 a2)
{
  const WCHAR *v4; // rax
  LSTATUS v5; // eax
  int v6; // ebx
  const unsigned __int16 *v7; // rax
  SystemSettings::DataModel *v8; // rax
  unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // rcx
  unsigned int v11; // edi
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+98h] [rbp+48h] BYREF

  hKey = 0LL;
  v4 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 536);
  v5 = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 568);
    v6 = SHRegSetBOOL(hKey, 0LL, v7, 1);
    pv = 0LL;
    CoTaskMemFree(0LL);
    v8 = (SystemSettings::DataModel *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)this + 632);
    if ( (int)SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
                v8,
                (const unsigned __int16 *)&pv,
                v9) >= 0 )
      ClearLastVisitedFolder(v10, (const unsigned __int16 *)pv);
    if ( v6 >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_RemoveSourceDirectoriesFromRegistry(this, hKey);
    v11 = 0;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)IsOS_OS_ANYSERVER()
        || (ppidl = 0LL, SHGetKnownFolderIDList(&FOLDERID_SkyDrivePictures, 0x1000u, 0LL, &ppidl) < 0)
        || (v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                   this,
                   hKey,
                   &ppidl,
                   1LL,
                   a2),
            v11 = 1,
            v6 >= 0) )
      {
        if ( v11 < *((_DWORD *)this + 190) )
        {
          ppidl = 0LL;
          v6 = SHGetKnownFolderIDList(&FOLDERID_PicturesLibrary, 0, 0LL, &ppidl);
          if ( v6 >= 0 )
            v6 = SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
                   this,
                   hKey,
                   &ppidl,
                   v11 + 1,
                   a2);
        }
      }
    }
    RegCloseKey(hKey);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
