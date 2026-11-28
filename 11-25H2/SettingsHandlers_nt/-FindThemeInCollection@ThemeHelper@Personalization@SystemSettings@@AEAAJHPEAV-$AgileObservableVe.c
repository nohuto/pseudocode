/*
 * XREFs of ?FindThemeInCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJHPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@PEAH@Z @ 0x180168EA4
 * Callers:
 *     ?FindThemeInCollection@ThemeAction@Personalization@SystemSettings@@UEAAJHPEAH@Z @ 0x1801F05A0 (-FindThemeInCollection@ThemeAction@Personalization@SystemSettings@@UEAAJHPEAH@Z.c)
 *     ?FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x1801F05F0 (-FindThemeInCollection@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJHPEAH@Z.c)
 *     ?FindThemeInCollection@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJHPEAH@Z @ 0x1801F0640 (-FindThemeInCollection@ThemeAction_NoCap@Personalization@SystemSettings@@EEAAJHPEAH@Z.c)
 * Callees:
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003E9E0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::FindThemeInCollection(
        RTL_SRWLOCK *a1,
        int a2,
        __int64 a3,
        unsigned int *a4)
{
  int Size; // eax
  unsigned int v8; // ebx
  unsigned int i; // ebx
  int v10; // eax
  int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v14; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v16, a1 + 35);
  *a4 = -1;
  if ( !a3 )
  {
LABEL_10:
    v8 = 0;
    goto LABEL_11;
  }
  v14 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           a3,
           &v14);
  v8 = Size;
  if ( Size >= 0 )
  {
    for ( i = 0; i < v14; ++i )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              a3,
              i,
              &v15);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        v8 = v11;
        goto LABEL_11;
      }
      if ( *((_DWORD *)v15 + 74) == a2 )
      {
        *a4 = i;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x329,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)Size);
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v16);
  return v8;
}
