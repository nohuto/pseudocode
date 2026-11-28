/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180121FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800BCA60 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180121C88 (--1-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180121CA4 (--1-$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U-$default_delete@VCInputMethod@DataMode.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180124C94 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x180124EC4 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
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
  unsigned int v11; // r8d
  unsigned int v12; // r8d
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-10h] BYREF
  void *v14; // [rsp+68h] [rbp+38h] BYREF
  int v15; // [rsp+70h] [rbp+40h]
  void *v16; // [rsp+78h] [rbp+48h] BYREF

  v3 = RoInitialize(1LL);
  v15 = v3;
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v14 = v5;
    if ( v5 )
      memset_0(v5, 0, 0x408uLL);
    else
      v6 = 0LL;
    v16 = v6;
    if ( v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
      v16 = 0LL;
      v14 = v6;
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
          v14 = 0LL;
          *v10 = v6;
        }
      }
      CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(&v14);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
    }
    std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(&v16);
    if ( v4 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards(v2, (char *)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      LODWORD(v14) = 0;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v2, (int *)&v14) >= 0 )
        *((_QWORD *)this + 33) = (int)v14 + 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues", v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v12);
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
