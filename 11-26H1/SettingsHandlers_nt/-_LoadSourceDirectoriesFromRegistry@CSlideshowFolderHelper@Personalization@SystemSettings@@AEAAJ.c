/*
 * XREFs of ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z @ 0x18019FFCC
 * Callers:
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019E9D0 (-GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18004F9A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x18019DE40 (--_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801A05B8 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  const WCHAR *v5; // rax
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r9
  int v9; // eax
  struct _ITEMIDLIST **v10; // r8
  LPITEMIDLIST *v11; // rax
  unsigned __int64 v12; // r8
  LPITEMIDLIST v13; // rcx
  LPITEMIDLIST *v14; // rdi
  __int64 v15; // rdx
  LPITEMIDLIST **v16; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST pidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v22[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  hKey = 0LL;
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 536);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v5, 0, 1u, &hKey) )
  {
    v6 = 1;
    do
    {
      if ( v6 > *(_DWORD *)(a1 + 760) )
        break;
      v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 600);
      LODWORD(phkResult) = v6;
      v3 = StringCchPrintfW(v22, 0x104uLL, (size_t *)L"%s%u", v7, phkResult);
      if ( v3 >= 0 )
      {
        pv = 0LL;
        v9 = SHRegAllocData(hKey, 0LL, (const WCHAR *)v22, v8, &pv);
        if ( (v9 & 0x1FFF0000) == 0x70000 )
          v9 = (unsigned __int16)v9;
        if ( v9 )
        {
          if ( v9 != 2 )
          {
            if ( v9 > 0 )
              v3 = (unsigned __int16)v9 | 0x80070000;
            else
              v3 = v9;
          }
        }
        else
        {
          pidl[0] = 0LL;
          v3 = SystemSettings::Personalization::g_ConvertStringToPIDL(
                 (SystemSettings::Personalization *)pv,
                 (const unsigned __int16 *)pidl,
                 v10);
          if ( v3 >= 0 )
          {
            v11 = (LPITEMIDLIST *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
            v13 = pidl[0];
            v14 = v11;
            pidl[1] = (LPITEMIDLIST)v11;
            if ( v11 )
            {
              *(_DWORD *)v11 = v6;
              v11[1] = v13;
              v15 = a2[1];
              v3 = 0;
              if ( v15 != a2[3]
                || (v3 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                           a2,
                           v15 + 1,
                           v12),
                    v3 >= 0) )
              {
                v16 = (LPITEMIDLIST **)(*a2 + 8 * a2[1]++);
                if ( v16 )
                  *v16 = v14;
              }
              if ( v3 < 0 )
                SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v14);
            }
            else
            {
              v3 = -2147024882;
              ILFree(pidl[0]);
            }
          }
          CoTaskMemFree(pv);
        }
      }
      ++v6;
    }
    while ( v3 >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v3;
}
