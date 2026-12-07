/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ
 *     ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this)
{
  CKeyboardLogicSingleton *v2; // rcx
  int v3; // ebx
  int v4; // r15d
  void *v5; // rax
  void *v6; // rsi
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-10h] BYREF
  void *v12; // [rsp+68h] [rbp+38h] BYREF
  int v13; // [rsp+70h] [rbp+40h]
  void *v14; // [rsp+78h] [rbp+48h] BYREF

  v3 = RoInitialize(1LL);
  v13 = v3;
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operator new(1032LL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v12 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x408uLL);
    }
    else
    {
      v6 = 0LL;
    }
    v14 = v6;
    if ( v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
      v14 = 0LL;
      v12 = v6;
      v4 = 0;
      v8 = *((_QWORD *)this + 35);
      if ( v8 != *((_QWORD *)this + 37)
        || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 34,
                   v8 + 1,
                   v7),
            v4 >= 0) )
      {
        v9 = *((_QWORD *)this + 35);
        *((_QWORD *)this + 35) = v9 + 1;
        v10 = (_QWORD *)(*((_QWORD *)this + 34) + 8 * v9);
        if ( v10 )
        {
          v12 = 0LL;
          *v10 = v6;
        }
      }
      CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
    }
    std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(&v14);
    if ( v4 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards((__int64)v2, (__int64)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      LODWORD(v12) = 0;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v2, (int *)&v12) >= 0 )
      {
        *((_QWORD *)this + 33) = (int)v12 + 1;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  if ( v3 >= 0 )
  {
    RoUninitialize(v2);
  }
}
