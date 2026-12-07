/*
 * XREFs of ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z
 * Callers:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SaveOrDiscardChanges@CHighContrastTheme@DataModel@SystemSettings@@QEAAJ_N@Z
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CHighContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GSThemeOperation@DataModel@SystemSettings@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
        RTL_SRWLOCK *a1,
        __int64 a2,
        int a3)
{
  int SureHCThemesLoaded; // ebx
  __int64 *v7; // rax
  SystemSettings::DataModel::SThemeOperation *v8; // rdi
  unsigned __int64 v9; // r8
  RTL_SRWLOCK *v10; // rsi
  PVOID Ptr; // rdx
  PVOID v12; // rcx
  SystemSettings::DataModel::SThemeOperation **v13; // rdx
  RTL_SRWLOCK *v15; // [rsp+58h] [rbp+20h] BYREF

  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)a1,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    v7 = (__int64 *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (SystemSettings::DataModel::SThemeOperation *)v7;
    v15 = (RTL_SRWLOCK *)v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = a3;
      v7[1] = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7 + 1);
      wil::AcquireSRWLockExclusive(&v15, a1 + 46);
      v10 = a1 + 41;
      SureHCThemesLoaded = 0;
      Ptr = v10[1].Ptr;
      if ( Ptr != v10[3].Ptr
        || (SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                   v10,
                                   (unsigned __int64)Ptr + 1,
                                   v9),
            SureHCThemesLoaded >= 0) )
      {
        v12 = v10[1].Ptr;
        v10[1].Ptr = (char *)v12 + 1;
        v13 = (SystemSettings::DataModel::SThemeOperation **)((char *)v10->Ptr + 8 * (_QWORD)v12);
        if ( v13 )
        {
          *v13 = v8;
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      if ( SureHCThemesLoaded < 0 )
      {
        SystemSettings::DataModel::SThemeOperation::`scalar deleting destructor'(v8);
      }
      else if ( !PostMessageW(hwnd, 0x40Au, 0LL, 0LL) )
      {
        SureHCThemesLoaded = ResultFromKnownLastError();
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)SureHCThemesLoaded;
}
