/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z
 * Callers:
 *     ?_AddAppToUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z
 *     ?_RemoveAppFromUIList@RadialControllerCustomizedAppsCollectionSetting@RadialControllerSettings@SystemSettings@@AEAAJAEAURadialControllerNotificationItem@23@@Z
 *     ?_RemoveAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 *     ?_RemoveNoneTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 *     ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z
 *     ?HandleNotification@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?HandleNotification@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@EEAAXAEAURadialControllerNotificationItem@23@@Z
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z
 *     ?HandleNotification@CUserTileAppList@DataModel@SystemSettings@@UEAAXPEAUAppEnumNotification@StorageSenseHandlers@3@@Z
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z
 *     ?RemoveAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJI@Z
 *     ?RemoveAtEnd@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?RemoveDeviceFromUIList@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  volatile signed __int32 *v6; // rsi
  int v7; // ebx
  unsigned int *v8; // r15
  __int64 v9; // rax
  __int64 v10; // r9
  _BYTE *v11; // rcx
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  unsigned int v14; // edx
  __int64 v15; // r8
  RTL_SRWLOCK *v16; // rcx
  __int128 v18; // [rsp+30h] [rbp-30h]
  unsigned int v19; // [rsp+40h] [rbp-20h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-18h]
  _BYTE v21[16]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+30h] BYREF
  RTL_SRWLOCK *v23; // [rsp+A8h] [rbp+48h] BYREF

  v22 = 0;
  v19 = -2147483627;
  v20 = 0LL;
  v6 = 0LL;
  BYTE8(v18) = 0;
  XWinRT::SerializingLockPolicy::Write(&v23, (RTL_SRWLOCK *)(a1 + 128), &v22);
  v7 = v22;
  if ( v22 >= 0 )
  {
    v8 = (unsigned int *)(a1 + 96);
    if ( a3 )
    {
      a2 = *v8 - 1;
    }
    if ( a2 >= *v8 )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v22 = -2147483637;
    }
    if ( v7 >= 0 )
    {
      v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)v21,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v9);
      v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      v22 = v7;
      if ( v7 >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 112);
        v11 = (_BYTE *)(v10 + 16LL * a2);
        if ( v11[8] )
        {
          --*(_DWORD *)(a1 + 104);
        }
        v18 = *(_OWORD *)v11;
        if ( a2 < *v8 - 1
          && memmove_s_0(v11, 16LL * (*v8 - a2 - 1), (const void *const)(v10 + 16LL * (a2 + 1)), 16LL * (*v8 - a2 - 1)) )
        {
          v7 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v22 = -2147418113;
        }
        else
        {
          ++*(_DWORD *)(a1 + 144);
          v12 = *(_DWORD *)(a1 + 96) - 1;
          *(_DWORD *)(a1 + 96) = v12;
          v13 = *(_DWORD *)(a1 + 100);
          v14 = v13 / 3;
          if ( v12 < v13 / 3 )
          {
            v15 = 1LL;
            if ( v13 - 1 >= v13 - v14 )
            {
              v15 = v14;
            }
            v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                   a1,
                   v13 - (unsigned int)v15,
                   v15,
                   v13 - (unsigned int)v15);
            v22 = v7;
          }
        }
        v6 = (volatile signed __int32 *)v18;
      }
    }
  }
  if ( v23 )
  {
    v16 = v23 + 1;
    if ( LODWORD(v23->Ptr) == 1 )
    {
      LODWORD(v16->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v16);
    }
    v23 = 0LL;
  }
  if ( BYTE8(v18) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v6);
  }
  else if ( v6 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           2,
           a2);
    v22 = v7;
  }
  if ( v20 )
  {
    *v20 = 0;
  }
  return (unsigned int)v7;
}
