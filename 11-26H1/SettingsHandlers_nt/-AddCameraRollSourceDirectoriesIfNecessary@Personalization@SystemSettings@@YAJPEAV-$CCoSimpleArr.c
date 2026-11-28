/*
 * XREFs of ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180197E5C
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801990D0 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // edi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  LPITEMIDLIST *v8; // rdx
  unsigned __int64 v9; // r8
  __int64 v10; // rdx
  LPITEMIDLIST *v11; // rdx
  LPITEMIDLIST v13; // [rsp+48h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp+20h] BYREF

  v5 = 0;
  LODWORD(v13) = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              (const WCHAR *)L"SlideshowIncludeCameraRoll",
              a4,
              (int *)&v13) >= 0
    && (_DWORD)v13 )
  {
    ppidl = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
    {
      v7 = a1[1];
      if ( v7 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v7 + 1,
                   v6),
            v5 >= 0) )
      {
        v8 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v8 )
          *v8 = ppidl;
      }
      if ( v5 >= 0 )
        ppidl = 0LL;
    }
    v13 = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &v13) >= 0 )
    {
      v5 = 0;
      v10 = a1[1];
      if ( v10 != a1[3]
        || (v5 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   a1,
                   v10 + 1,
                   v9),
            v5 >= 0) )
      {
        v11 = (LPITEMIDLIST *)(*a1 + 8 * a1[1]++);
        if ( v11 )
          *v11 = v13;
      }
      if ( v5 >= 0 )
        v13 = 0LL;
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  }
  return (unsigned int)v5;
}
