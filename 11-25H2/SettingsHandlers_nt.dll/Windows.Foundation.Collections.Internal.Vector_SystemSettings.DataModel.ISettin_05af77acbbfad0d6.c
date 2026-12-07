/*
 * XREFs of ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 * Callers:
 *     ??1TextInput_ThemeList@Personalization@SystemSettings@@UEAA@XZ
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 *     ?EnsureCollectionsCreatedAndEmpty@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ
 *     ?EnsureCollectionsCreatedAndEmptyForReloadCollectionHangMitigation@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@00@Z
 *     ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@TextInput_ThemeList@Personalization@SystemSettings@@MEAAJXZ
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 *     ?RefreshSettingsCollection@InstalledVoicesCollection@Speech@SystemSettings@@AEAAJXZ
 *     SystemSettings::Personalization::CopyCollectionItemsForReloadCollectionHangMitigation
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?_EraseAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@PEAI@Z
 *     ?_Free@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@I@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v2; // rbx
  volatile signed __int32 **v3; // r14
  unsigned int v4; // r15d
  bool v5; // r12
  int v6; // edi
  __int64 v7; // rax
  int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v12; // [rsp+38h] [rbp-18h]
  _BYTE v13[16]; // [rsp+40h] [rbp-10h] BYREF
  int v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+98h] [rbp+48h] BYREF
  volatile signed __int32 **v16; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v17; // [rsp+A8h] [rbp+58h] BYREF

  v14 = 0;
  v11 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v4 = 0;
  v16 = 0LL;
  v15 = 0;
  v5 = 0;
  XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 128), &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v13,
           *(_DWORD *)(a1 + 176),
           (_DWORD *)(a1 + 180));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v11, v7);
    v14 = XWinRT::detail::ReentrancyGuard<1>::hr(&v11);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 96);
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::_EraseAll(
        a1,
        &v16,
        &v15);
      v3 = v16;
      v4 = v15;
      v5 = v8 != 0;
    }
    v2 = v12;
  }
  if ( v17 )
  {
    v9 = v17 + 1;
    if ( LODWORD(v17->Ptr) == 1 )
    {
      LODWORD(v9->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v9);
    }
    v17 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::_Free(
    v3,
    v4);
  if ( v6 >= 0 && v5 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v11,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
    v14 = v6;
  }
  if ( v2 )
  {
    *v2 = 0;
  }
  return (unsigned int)v6;
}
