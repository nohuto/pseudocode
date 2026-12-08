/*
 * XREFs of ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@IEAAJ_N@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList(__int64 a1, __int64 a2)
{
  int SureHCThemesLoaded; // edi
  _QWORD *v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r14
  void *v8; // rbx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  unsigned __int64 i; // r14
  __int64 v12; // rcx
  unsigned __int64 Ptr_low; // rax
  unsigned __int64 v14; // r12
  volatile signed __int32 *v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int32 *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // r8
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r14
  __int64 v23; // [rsp+30h] [rbp-40h]
  unsigned __int64 v24; // [rsp+38h] [rbp-38h]
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-30h] BYREF
  _QWORD *v26; // [rsp+48h] [rbp-28h] BYREF
  __int64 v27; // [rsp+50h] [rbp-20h]
  __int64 v28; // [rsp+58h] [rbp-18h]
  __int64 v29; // [rsp+60h] [rbp-10h]
  RTL_SRWLOCK v30; // [rsp+B0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+C0h] [rbp+50h] BYREF
  volatile signed __int32 *v32; // [rsp+C8h] [rbp+58h] BYREF

  HIDWORD(v30.Ptr) = HIDWORD(a1);
  LODWORD(v30.Ptr) = 0;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (RTL_SRWLOCK *)&off_18041A7E0,
                         (enum SystemSettings::DataModel::ELoadStatus *)&v30);
  if ( SureHCThemesLoaded >= 0 && LODWORD(v30.Ptr) == 2 )
  {
    v4 = 0LL;
    v26 = 0LL;
    v5 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v25, &stru_18041A950);
    v6 = xmmword_18041A910;
    v7 = 0LL;
    do
    {
      if ( v7 >= v6 )
      {
        break;
      }
      v8 = *(void **)(*((_QWORD *)*(&xmmword_18041A900 + 1) + v7) + 8LL);
      v30.Ptr = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
      SureHCThemesLoaded = 0;
      if ( v5 == v29 )
      {
        SureHCThemesLoaded = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                               &v26,
                               v5 + 1,
                               v9);
        v5 = v27;
        v4 = v26;
        if ( SureHCThemesLoaded < 0 )
        {
          continue;
        }
      }
      v27 = ++v5;
      v10 = &v4[v5 - 1];
      if ( v10 )
      {
        *v10 = v8;
      }
      if ( SureHCThemesLoaded >= 0 )
      {
        v8 = 0LL;
      }
      v30.Ptr = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      ++v7;
    }
    while ( SureHCThemesLoaded >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v25);
    for ( i = 0LL; i < v5; ++i )
    {
      v12 = v4[i];
      v23 = v12;
      if ( SureHCThemesLoaded >= 0 )
      {
        LODWORD(v30.Ptr) = 0;
        SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                               a2,
                               &v30);
        Ptr_low = LODWORD(v30.Ptr);
        v24 = LODWORD(v30.Ptr);
        v14 = i;
        while ( SureHCThemesLoaded >= 0 )
        {
          if ( v14 >= Ptr_low )
          {
            v18 = v24;
            goto LABEL_24;
          }
          v32 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                 a2,
                                 v14,
                                 &v32);
          if ( SureHCThemesLoaded >= 0 )
          {
            string = 0LL;
            v15 = v32;
            v16 = *(__int64 (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v32 + 48LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            SureHCThemesLoaded = v16(v15, &string);
            if ( SureHCThemesLoaded >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(*(LPCWCH *)(v23 + 256), -1, StringRawBuffer, -1, 1) == 2 )
              {
                v18 = v14;
                v24 = v14;
                WindowsDeleteString(string);
                string = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
LABEL_24:
                if ( i < v18 )
                {
                  v19 = v18 - i;
                  do
                  {
                    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                      a2,
                      i,
                      0);
                    --v19;
                  }
                  while ( v19 );
                  v18 = v24;
                }
                if ( v18 == LODWORD(v30.Ptr) )
                {
                  SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                         a2,
                                         0,
                                         (volatile signed __int32 *)v23,
                                         1);
                }
                break;
              }
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          ++v14;
          Ptr_low = LODWORD(v30.Ptr);
        }
        v12 = v23;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( SureHCThemesLoaded >= 0 )
    {
      LODWORD(v30.Ptr) = 0;
      SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                             a2,
                             &v30);
      v20 = v5;
      if ( SureHCThemesLoaded >= 0 )
      {
        v21 = LODWORD(v30.Ptr);
        do
        {
          if ( v20 >= v21 )
          {
            break;
          }
          SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                                 a2,
                                 v5,
                                 0);
          ++v20;
        }
        while ( SureHCThemesLoaded >= 0 );
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v25);
    if ( v4 )
    {
      CoTaskMemFree(v4);
    }
  }
  return (unsigned int)SureHCThemesLoaded;
}
