/*
 * XREFs of ?HandleNotification@CDefaultInputMethodListSetting@DataModel@SystemSettings@@UEAAXAEAUSKeyboardNotification@@@Z @ 0x180122700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800BCA60 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180121C88 (--1-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U?$default_delete@VCInputMethod@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180121CA4 (--1-$unique_ptr@VCInputMethod@DataModel@SystemSettings@@U-$default_delete@VCInputMethod@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification(
        SystemSettings::DataModel::CDefaultInputMethodListSetting *this,
        struct SKeyboardNotification *a2)
{
  void *v4; // rax
  void *v5; // rdi
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rcx
  _OWORD *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  _BYTE v16[1064]; // [rsp+20h] [rbp-428h] BYREF
  void *v17; // [rsp+450h] [rbp+8h] BYREF
  void *v18; // [rsp+458h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+460h] [rbp+18h] BYREF

  if ( *((SystemSettings::DataModel::CDefaultInputMethodListSetting **)a2 + 1) == this && *(_DWORD *)a2 == 1 )
  {
    v4 = operator new(0x408uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    v17 = v4;
    if ( v4 )
      memset_0(v4, 0, 0x408uLL);
    else
      v5 = 0LL;
    v18 = v5;
    if ( v5 )
    {
      v6 = (_OWORD *)(*((_QWORD *)a2 + 2) + 376LL);
      v7 = v16;
      v8 = 8LL;
      v9 = 8LL;
      do
      {
        *v7 = *v6;
        v7[1] = v6[1];
        v7[2] = v6[2];
        v7[3] = v6[3];
        v7[4] = v6[4];
        v7[5] = v6[5];
        v7[6] = v6[6];
        v7 += 8;
        *(v7 - 1) = v6[7];
        v6 += 8;
        --v9;
      }
      while ( v9 );
      *(_QWORD *)v7 = *(_QWORD *)v6;
      v10 = v5;
      v11 = v16;
      do
      {
        *v10 = *v11;
        v10[1] = v11[1];
        v10[2] = v11[2];
        v10[3] = v11[3];
        v10[4] = v11[4];
        v10[5] = v11[5];
        v10[6] = v11[6];
        v10 += 8;
        *(v10 - 1) = v11[7];
        v11 += 8;
        --v8;
      }
      while ( v8 );
      *(_QWORD *)v10 = *(_QWORD *)v11;
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      v19 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
      v18 = 0LL;
      v17 = v5;
      v13 = *((_QWORD *)this + 39);
      if ( v13 != *((_QWORD *)this + 41)
        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  (_QWORD *)this + 38,
                  v13 + 1,
                  v12) >= 0 )
      {
        v14 = *((_QWORD *)this + 39);
        *((_QWORD *)this + 39) = v14 + 1;
        v15 = (_QWORD *)(*((_QWORD *)this + 38) + 8 * v14);
        if ( v15 )
        {
          v17 = 0LL;
          *v15 = v5;
        }
      }
      CAutoMemPtr<SystemSettings::DataModel::CInputMethod>::~CAutoMemPtr<SystemSettings::DataModel::CInputMethod>(&v17);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
    }
    std::unique_ptr<SystemSettings::DataModel::CInputMethod>::~unique_ptr<SystemSettings::DataModel::CInputMethod>(&v18);
  }
}
