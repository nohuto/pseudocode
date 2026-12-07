/*
 * XREFs of ?_SaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUHKEY__@@PEAPEFAU_ITEMIDLIST@@IPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 * Callers:
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?g_ConvertPIDLToString@Personalization@SystemSettings@@YAJPEFBU_ITEMIDLIST@@PEAPEAG@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_SaveDefaultSourceDirectoryPIDLs(
        __int64 a1,
        HKEY a2,
        LPCITEMIDLIST *a3,
        int a4,
        _QWORD *a5)
{
  unsigned __int16 **v9; // r8
  int v10; // ebx
  __int64 v11; // rax
  LPITEMIDLIST *v12; // rax
  unsigned __int64 v13; // r8
  LPITEMIDLIST *v14; // rdi
  LPCITEMIDLIST v15; // rcx
  __int64 v16; // rdx
  LPITEMIDLIST **v17; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 v20[264]; // [rsp+40h] [rbp-258h] BYREF

  pv[0] = 0LL;
  CoTaskMemFree(0LL);
  v10 = SystemSettings::Personalization::g_ConvertPIDLToString(*a3, (const struct _ITEMIDLIST *)pv, v9);
  if ( v10 >= 0 )
  {
    v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 600);
    v10 = StringCchPrintfW(v20, 0x104uLL, (size_t *)L"%s%u", v11, a4);
    if ( v10 >= 0 )
    {
      v10 = SHRegSetString(a2, 0LL, v20, (BYTE *)pv[0]);
      if ( v10 >= 0 )
      {
        v12 = (LPITEMIDLIST *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
        v14 = v12;
        pv[1] = v12;
        if ( v12 )
        {
          v15 = *a3;
          *(_DWORD *)v12 = a4;
          v12[1] = (LPITEMIDLIST)v15;
          *a3 = 0LL;
          v10 = 0;
          v16 = a5[1];
          if ( v16 != a5[3]
            || (v10 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        a5,
                        v16 + 1,
                        v13),
                v10 >= 0) )
          {
            v17 = (LPITEMIDLIST **)(*a5 + 8 * a5[1]++);
            if ( v17 )
            {
              *v17 = v14;
            }
          }
          if ( v10 < 0 )
          {
            SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v14);
          }
        }
        else
        {
          v10 = -2147024882;
        }
      }
    }
  }
  CoTaskMemFree((LPVOID)*a3);
  *a3 = 0LL;
  CoTaskMemFree(pv[0]);
  return (unsigned int)v10;
}
