/*
 * XREFs of ?unsubscribe_from_services@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     ?UnsubscribeFromServices@immersive_shell_component@winrt@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$Info@AEAY0BM@$$CBG@CAppBackupListenerTelemetry@@SAXAEAY0BM@$$CBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??_9type@?$abi@UIGameBarWindowControl@GamingOverlay@Internal@Windows@winrt@@X@impl@winrt@@$BOA@AA
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OptimizationsInApplistBackup@@@details@wil@@QEAA_NXZ
 *     ?get@?$weak_ref@UIPackageCatalog@ApplicationModel@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UITile@StartScreen@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUfolder_change_reader_state@details@wil@@P6AXPEAU123@@Z$1?delete_folder_change_reader_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUfolder_change_reader_state@23@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?revoke_impl@?$event_revoker@UIPackageCatalog@ApplicationModel@Windows@winrt@@$MP8type@?$abi@UIPackageCatalog@ApplicationModel@Windows@winrt@@X@impl@4@EAAHUevent_token@4@@_E1??_95674@$BGI@AA@impl@winrt@@AEAAXUIPackageCatalog@ApplicationModel@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?revoke_impl@?$event_revoker@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@$MP8type@?$abi@UITileCollection@StartScreen@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@AEAAXUITileCollection@StartScreen@UI@WindowsUdk@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        struct IServiceProvider *a2)
{
  char *v2; // rdi
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 v12; // rdi
  __int64 *v13; // rax
  _QWORD *v14; // rbx
  wil::details::registry_watcher_state **v15; // r14
  wil::details::registry_watcher_state **i; // rdi
  wil::details::registry_watcher_state *v17; // r15
  DWORD LastError; // ebx
  RTL_SRWLOCK *v19; // r15
  RTL_SRWLOCK *v20; // rdi
  __int64 *v21; // r14
  __int64 Ptr; // rax
  __int64 *v23; // r12
  __int64 v24; // rcx
  char v25; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown v26; // [rsp+70h] [rbp+40h] BYREF
  __int64 v27; // [rsp+80h] [rbp+50h] BYREF
  __int64 v28; // [rsp+88h] [rbp+58h] BYREF

  v2 = (char *)this + 104;
  v27 = *((_QWORD *)this + 13);
  v4 = v27;
  v26.lpVtbl = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 13, &v26);
  v5 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v27, &v28);
  _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
    (__int64)v2,
    v5);
  if ( v4 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v26.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  v26.lpVtbl = 0LL;
  v27 = *((_QWORD *)this + 15);
  v6 = v27;
  *((_QWORD *)this + 15) = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 15, &v26);
  v7 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v27, &v28);
  _revoke_impl___event_revoker_UITileCollection_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UITileCollection_StartScreen_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__AEAAXUITileCollection_StartScreen_UI_WindowsUdk_3__Z(
    (__int64)this + 120,
    v7);
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v26.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  v26.lpVtbl = 0LL;
  v27 = *((_QWORD *)this + 17);
  v8 = v27;
  *((_QWORD *)this + 17) = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 17, &v26);
  v9 = winrt::weak_ref<winrt::Windows::ApplicationModel::IPackageCatalog>::get(&v27, &v28);
  _revoke_impl___event_revoker_UIPackageCatalog_ApplicationModel_Windows_winrt___MP8type___abi_UIPackageCatalog_ApplicationModel_Windows_winrt__X_impl_4_EAAHUevent_token_4___E1___95674__BGI_AA_impl_winrt__AEAAXUIPackageCatalog_ApplicationModel_Windows_3__Z(
    (__int64)this + 136,
    v9);
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v26.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  v26.lpVtbl = 0LL;
  v27 = *((_QWORD *)this + 20);
  v10 = v27;
  *((_QWORD *)this + 20) = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 20, &v26);
  v11 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITileCollection>::get(&v27, &v28);
  _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
    (__int64)this + 160,
    v11);
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v26.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  v26.lpVtbl = 0LL;
  v27 = *((_QWORD *)this + 22);
  v12 = v27;
  *((_QWORD *)this + 22) = 0LL;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 22, &v26);
  v13 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITileCollection>::get(&v27, &v28);
  _revoke_impl___event_revoker_UITileCollection_StartScreen_UI_WindowsUdk_winrt___MP8type___abi_UITileCollection_StartScreen_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__AEAAXUITileCollection_StartScreen_UI_WindowsUdk_3__Z(
    (__int64)this + 176,
    v13);
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
  }
  if ( v26.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
  }
  v14 = (_QWORD *)((char *)this + 96);
  if ( (char *)this + 96 != &v25 )
  {
    if ( *v14 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)this + 12);
    }
    *v14 = 0LL;
  }
  v15 = (wil::details::registry_watcher_state **)*((_QWORD *)this + 28);
  for ( i = (wil::details::registry_watcher_state **)*((_QWORD *)this + 27); i != v15; ++i )
  {
    v17 = *i;
    if ( *i )
    {
      LastError = GetLastError();
      wil::details::registry_watcher_state::Release(v17);
      SetLastError(LastError);
      *i = 0LL;
    }
  }
  std::_Mutex_base::lock((winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 328));
  v19 = (RTL_SRWLOCK *)*((_QWORD *)this + 25);
  v20 = (RTL_SRWLOCK *)*((_QWORD *)this + 24);
  if ( v20 != v19 )
  {
    v21 = (__int64 *)&v20[1];
    do
    {
      Ptr = (__int64)v20->Ptr;
      if ( v20->Ptr )
      {
        v26.lpVtbl = 0LL;
        v20->Ptr = 0LL;
        v27 = Ptr;
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v20, &v26);
        v23 = winrt::weak_ref<winrt::WindowsUdk::UI::StartScreen::ITile>::get(&v27, &v28);
        if ( *v23 )
        {
           winrt::impl::abi<winrt::Windows::Internal::GamingOverlay::IGameBarWindowControl,void>::type::`vcall'{224,{flat}}(
            *v23,
            *v21);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v23);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v27);
        if ( v26.lpVtbl )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v26);
        }
      }
      v20 += 2;
      v21 += 2;
    }
    while ( v20 != v19 );
  }
  _Mtx_unlock((winrt::Windows::Internal::Shell::implementation::AppBackupListener *)((char *)this + 328));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OptimizationsInApplistBackup>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      (wil::details::registry_watcher_state **)this + 32,
      0LL);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::folder_change_reader_state *,void (*)(wil::details::folder_change_reader_state *),&void wil::details::delete_folder_change_reader_state(wil::details::folder_change_reader_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::folder_change_reader_state *,wil::details::folder_change_reader_state *,0,std::nullptr_t>>::reset(
      (wil::details **)this + 45,
      0LL);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 30,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
    (wil::details::registry_watcher_state **)this + 31,
    0LL);
  CAppBackupListenerTelemetry::Info<unsigned short const (&)[28]>(v24);
}
