/*
 * XREFs of ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x180067550
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180067BEC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x180063A8C (--_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x18006460C (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180065EC0 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        char a3)
{
  int Theme; // ebx
  RTL_SRWLOCK *v7; // rax
  __int64 *v8; // rdi
  SystemSettings::DataModel::CHighContrastTheme *v9; // rbx
  char *Ptr; // rdx
  __int64 **v11; // rdx
  RTL_SRWLOCK *v13[3]; // [rsp+20h] [rbp-18h] BYREF
  SystemSettings::DataModel::CHighContrastTheme *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Theme = SystemSettings::DataModel::CHighContrastTheme::CreateInstance(a2, &v14);
  if ( Theme >= 0 )
  {
    if ( !a3 || (Theme = SystemSettings::DataModel::CHighContrastTheme::LoadTheme((RTL_SRWLOCK *)v14, a2), Theme >= 0) )
    {
      wil::AcquireSRWLockExclusive(v13, this + 46);
      v7 = (RTL_SRWLOCK *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = (__int64 *)v7;
      v13[1] = v7;
      if ( v7 )
      {
        v9 = v14;
        v7->Ptr = a2;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v7);
        v8[1] = (__int64)v9;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8 + 1);
        Theme = 0;
        Ptr = (char *)this[38].Ptr;
        if ( Ptr != this[40].Ptr
          || (Theme = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &this[37],
                        Ptr + 1),
              Theme >= 0) )
        {
          v11 = (__int64 **)((char *)this[37].Ptr + 8 * (__int64)this[38].Ptr++);
          if ( v11 )
            *v11 = v8;
        }
        if ( Theme < 0 )
          SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'((SystemSettings::DataModel::SHCTheme *)v8);
      }
      else
      {
        Theme = -2147024882;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v13);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)Theme;
}
