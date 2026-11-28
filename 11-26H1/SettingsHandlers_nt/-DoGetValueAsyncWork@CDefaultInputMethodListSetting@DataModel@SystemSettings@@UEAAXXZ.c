/*
 * XREFs of ?DoGetValueAsyncWork@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C8CE0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ @ 0x1800C8988 (--1-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C89A8 (--1-$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U-$default_delete@VCInputMethod@DataMode.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800CBBAC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800CBDDC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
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
  _QWORD *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-10h] BYREF
  void *v11; // [rsp+68h] [rbp+38h] BYREF
  int v12; // [rsp+70h] [rbp+40h]
  void *v13; // [rsp+78h] [rbp+48h] BYREF

  v3 = RoInitialize(1LL);
  v12 = v3;
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v11 = v5;
    if ( v5 )
      memset_0(v5, 0, 0x408uLL);
    else
      v6 = 0LL;
    v13 = v6;
    if ( v6 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
      v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
      v13 = 0LL;
      v11 = v6;
      v4 = 0;
      v8 = *((_QWORD *)this + 35);
      if ( v8 != *((_QWORD *)this + 37)
        || (v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                   (_QWORD *)this + 34,
                   v8 + 1,
                   v7),
            v4 >= 0) )
      {
        v9 = (_QWORD *)(*((_QWORD *)this + 34) + 8 * (*((_QWORD *)this + 35))++);
        if ( v9 )
        {
          v11 = 0LL;
          *v9 = v6;
        }
      }
      CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(&v11);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
    }
    std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(&v13);
    if ( v4 >= 0 && (int)CKeyboardLogicSingleton::EnumerateInstalledKeyboards(v2, (char *)this - 32) >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      LODWORD(v11) = 0;
      *((_QWORD *)this + 33) = 0LL;
      if ( (int)CKeyboardLogicSingleton::GetKeyboardOverride(v2, (int *)&v11) >= 0 )
        *((_QWORD *)this + 33) = (int)v11 + 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
