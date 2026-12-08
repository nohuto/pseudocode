/*
 * XREFs of ??0WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$module_count_wrapper@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@details@wil@@QEAA@XZ
 * Callees:
 *     ??$make_self@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?AU?$com_ptr@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$register_service_information@$$CBU_GUID@@@immersive_shell_component@winrt@@IEAAXAEBU_GUID@@@Z
 *     ??0?$_Hash@V?$_Umap_traits@Uguid@winrt@@_KV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@4@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@1@AEBV?$allocator@U?$pair@$$CBUguid@winrt@@_K@std@@@1@@Z
 *     ??0?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ
 *     ??0?$implements@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@U13456@UIWindowTabHost@3456@Uimmersive_shell_component@6@UIApplicationViewChangeListener@@UIImmersiveSettingsCacheNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$cloaked@UIWindowTabHostInternal@Shell@Internal@Windows@@@6@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=24
winrt::Windows::Internal::Shell::implementation::WindowTabHost *__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::WindowTabHost(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory **v2; // rsi
  _QWORD *v3; // rax
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v4; // rbx
  winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *v5; // rax
  int v6; // eax
  _DWORD *v7; // rax
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v8; // rax
  struct IUnknown v10; // [rsp+20h] [rbp-49h] BYREF
  struct IUnknown v11; // [rsp+28h] [rbp-41h] BYREF
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+38h] [rbp-31h]
  __int64 v14; // [rsp+48h] [rbp-21h]
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v15; // [rsp+50h] [rbp-19h]
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h]
  GUID v18; // [rsp+80h] [rbp+17h] BYREF
  __int64 v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v15 = this;
  winrt::implements<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::Shell::WindowTabHost,winrt::Windows::Internal::Shell::IWindowTabHost,winrt::immersive_shell_component,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,winrt::cloaked<Windows::Internal::Shell::IWindowTabHostInternal>>::implements<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::Shell::WindowTabHost,winrt::Windows::Internal::Shell::IWindowTabHost,winrt::immersive_shell_component,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,winrt::cloaked<Windows::Internal::Shell::IWindowTabHostInternal>>(this);
  *(_QWORD *)this = &winrt::Windows::Internal::Shell::implementation::WindowTabHost::`vftable'{for `winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::WindowTabHost,IApplicationViewChangeListener,void>'};
  *((_QWORD *)this + 1) = &winrt::Windows::Internal::Shell::implementation::WindowTabHost::`vftable'{for `winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::WindowTabHost,IImmersiveSettingsCacheNotification,void>'};
  *((_QWORD *)this + 2) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::WindowTabHost>>::`vftable'{for `winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::WindowTabHost,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,void>'};
  *((_QWORD *)this + 3) = &winrt::Windows::Internal::Shell::implementation::WindowTabHost::`vftable'{for `winrt::impl::producer_convert<winrt::Windows::Internal::Shell::implementation::WindowTabHost,Windows::Internal::Shell::IWindowTabHostInternal,void>'};
  *((_QWORD *)this + 6) = &wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::WindowTabHost>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  *((_QWORD *)this + 7) = &winrt::impl::heap_implements<wil::details::module_count_wrapper<winrt::Windows::Internal::Shell::implementation::WindowTabHost>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  *((_QWORD *)this + 8) = &winrt::implements<winrt::Windows::Internal::Shell::implementation::WindowTabHost,winrt::Windows::Internal::Shell::WindowTabHost,winrt::Windows::Internal::Shell::IWindowTabHost,winrt::immersive_shell_component,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,winrt::cloaked<Windows::Internal::Shell::IWindowTabHostInternal>>::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  *((_QWORD *)this + 10) = &winrt::Windows::Internal::Shell::implementation::WindowTabHost::`vftable';
  v2 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory **)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *((_QWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 106) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 148) = 0;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  v12 = (__int64)this + 624;
  *((_DWORD *)this + 156) = 0;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  v3 = operator new(240LL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 79) = v3;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 7LL;
  *((_QWORD *)this + 85) = 8LL;
  *((_DWORD *)this + 156) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>>>>>::_Assign_grow(
    (__int64)this + 648,
    0x10uLL,
    *((_QWORD *)this + 79));
  std::deque<tagRECT>::deque<tagRECT>((_QWORD *)this + 86);
  v12 = (__int64)this + 728;
  LODWORD(v10.lpVtbl) = 0;
  std::_Hash<std::_Umap_traits<winrt::guid,unsigned __int64,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,unsigned __int64>>,0>>::_Hash<std::_Umap_traits<winrt::guid,unsigned __int64,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,unsigned __int64>>,0>>(
    (__int64)this + 728,
    &v10);
  *((_QWORD *)this + 100) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  *((_QWORD *)this + 104) = 0LL;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  *((_QWORD *)this + 108) = 0LL;
  *((_WORD *)this + 436) = 1;
  v4 = (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)winrt::make_self<winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory,>(&v12);
  if ( (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)((char *)this + 136) != v4 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::implementation::WindowTabHost *)((char *)this + 136));
    v5 = *(winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory **)v4;
    *(_QWORD *)v4 = 0LL;
    *v2 = v5;
  }
  if ( v12 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v12);
  }
  v6 = winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::Initialize(*v2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      30LL,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\WindowTabHost.h",
      (const char *)(unsigned int)v6);
  }
  winrt::immersive_shell_component::register_service_information<_GUID const>(
    (__int64)this + 48,
    (__int128 *)&GUID_d274437f_cb24_4d9d_9dfc_e17ac3902a47);
  v18 = winrt::impl::guid_v<winrt::Windows::Internal::UI::Shell::IWindowTabExtension>;
  v19 = 0LL;
  v20 = 0LL;
  *(_QWORD *)&v17 = &v18;
  DWORD2(v17) = 1;
  v16 = v17;
  winrt::immersive_shell_component::register_service_information((__int64)this + 48, (__int64)&v16);
  `eh vector destructor iterator'(
    (char *)&v18,
    32LL,
    1LL,
    (void (__fastcall *)(char *))winrt::immersive_shell_component::service_description::~service_description);
  *(_QWORD *)&v13 = this;
  *((_QWORD *)&v13 + 1) = winrt::Windows::Internal::Shell::implementation::WindowTabHost::OnTabsChanged;
  LODWORD(v14) = 0;
  HIDWORD(v14) = HIDWORD(v16);
  v7 = operator new(40LL);
  v7[2] = 1;
  *((_OWORD *)v7 + 1) = v13;
  *((_QWORD *)v7 + 4) = v14;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v7 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::WindowTabDataModelTabsChangedEventArgs>,_lambda_69f91e77421940a58b7abb1c2dc0e920_>::`vftable';
  v11.lpVtbl = (IUnknownVtbl *)v7;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 107, &v11);
  if ( v11.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v11);
  }
  *(_QWORD *)&v13 = this;
  *((_QWORD *)&v13 + 1) = winrt::Windows::Internal::Shell::implementation::WindowTabHost::OnActiveTabChanged;
  LODWORD(v14) = 0;
  HIDWORD(v14) = HIDWORD(v16);
  v8 = (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)operator new(40LL);
  v15 = v8;
  *((_DWORD *)v8 + 2) = 1;
  *((_OWORD *)v8 + 1) = v13;
  *((_QWORD *)v8 + 4) = v14;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v8 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Shell::WindowTabDataModel,winrt::Windows::Internal::UI::Shell::WindowTabDataModelActiveTabChangedEventArgs>,_lambda_bd0895ad6d8416644174f66c64660633_>::`vftable';
  v10.lpVtbl = (IUnknownVtbl *)v8;
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 108, &v10);
  if ( v10.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v10);
  }
  return this;
}
