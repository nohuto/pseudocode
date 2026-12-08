/*
 * XREFs of ?subscribe_to_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_activation_factory@UWindowTabBroker@Shell@UI@Internal@Windows@winrt@@UIWindowTabBrokerStatics@23456@@winrt@@YA?A_PXZ
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVNPSMDesktopShellComponent@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVNPSMDesktopShellComponent@@@Z
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??0TileStore@Tiles@Internal@Windows@winrt@@QEAA@AEBUUser@System@34@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TileStoreChanged@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UTileStore@Tiles@Internal@Windows@winrt@@UTileStoreChangedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        struct IServiceProvider *a2,
        winrt::impl::implements_delegate_base *a3)
{
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v4; // rsi
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  int v13; // eax
  HRESULT (__cdecl *v14)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  struct IUnknown *v19; // rax
  _DWORD *v20; // rax
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 *v22; // rbx
  _QWORD *v23; // rcx
  int v24; // eax
  HRESULT (__cdecl *v25)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 v26; // rcx
  winrt::impl::implements_delegate_base **v27; // rax
  const char *v28; // r9
  _BYTE *v29; // rax
  int v30; // [rsp+20h] [rbp-68h]
  int v31; // [rsp+20h] [rbp-68h]
  __int64 v34; // [rsp+38h] [rbp-50h] BYREF
  int v35; // [rsp+44h] [rbp-44h]
  __int128 v36; // [rsp+48h] [rbp-40h]
  __int64 v37; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  _DWORD *v41; // [rsp+A0h] [rbp+18h] BYREF
  winrt::impl::implements_delegate_base *v42; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    v4 = this;
    if ( !*((_DWORD *)this + 62) )
    {
      QueryService = a2->lpVtbl->QueryService;
      v6 = (__int64 *)((char *)this + 112);
      v7 = *((_QWORD *)this + 14);
      *v6 = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
             a2,
             &unk_1807EA328,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             v6);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          36LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v8,
          v30);
      }
      v11 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
              (__int64)v4 + 128,
              *v6,
              v9,
              v10,
              (__int64)v4 - 48);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          41LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v11,
          v30);
      }
    }
    if ( !*((_DWORD *)v4 + 94) )
    {
      v12 = a2->lpVtbl->QueryService;
      if ( *((_QWORD *)v4 + 13) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v4 + 13);
      }
      v13 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v12)(
              a2,
              &IID_IClassicWindowManager,
              &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
              (char *)v4 + 104);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          46LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v13,
          v30);
      }
      v14 = a2->lpVtbl->QueryService;
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 15);
      v15 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v14)(
              a2,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              (char *)v4 + 120);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          47LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v15,
          v30);
      }
      v18 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),NPSMDesktopShellComponent *>(
              (__int64)v4 + 256,
              *((_QWORD *)v4 + 15),
              v16,
              v17,
              (__int64)v4 - 48);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          52LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v18,
          v31);
      }
    }
    if ( !*((_QWORD *)v4 + 49) )
    {
      v41 = 0LL;
      v19 = (struct IUnknown *)winrt::Windows::Internal::Tiles::TileStore::TileStore(
                                 (winrt::Windows::Internal::Tiles::TileStore *)&v42,
                                 (const struct winrt::Windows::System::User *)&v41);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)v4 + 48, v19);
      if ( v42 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v42);
      }
      if ( v41 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v41);
      }
      *(_QWORD *)&v36 = (char *)v4 - 48;
      *((_QWORD *)&v36 + 1) = winrt::Windows::Internal::Shell::implementation::WindowTabHost::TileStoreChanged;
      LODWORD(v37) = 0;
      HIDWORD(v37) = v35;
      v20 = operator new(40LL);
      v20[2] = 1;
      *((_OWORD *)v20 + 1) = v36;
      *((_QWORD *)v20 + 4) = v37;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v20 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::TileStoreChangedEventArgs>,_lambda_ae2144ca514bc0fccfa4c87b511bcbf7_>::`vftable';
      v41 = v20;
      *((_QWORD *)v4 + 49) = *winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::TileStoreChanged(
                                (__int64 **)v4 + 48,
                                &v34,
                                (__int64 *)&v41);
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v41);
    }
    if ( !*((_DWORD *)v4 + 136) )
    {
      v21 = a2->lpVtbl->QueryService;
      v22 = (__int64 *)((char *)v4 + 416);
      v23 = (_QWORD *)*((_QWORD *)v4 + 52);
      *((_QWORD *)v4 + 52) = 0LL;
      if ( v23 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v23 + 16LL))(v23, *v23);
      }
      if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v21)(
             a2,
             &SID_VirtualDesktopNotificationService,
             &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
             (char *)v4 + 416) >= 0 )
      {
        if ( *v22 )
        {
          v24 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
                  (__int64)v4 + 424,
                  *v22,
                  (__int64)a3);
          if ( v24 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              70LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
              (const char *)(unsigned int)v24,
              (_DWORD)v4 - 48);
          }
        }
        v25 = a2->lpVtbl->QueryService;
        v26 = *((_QWORD *)v4 + 51);
        *((_QWORD *)v4 + 51) = 0LL;
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v25)(
          a2,
          &SID_VirtualDesktopManager,
          &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
          (char *)v4 + 408);
      }
    }
    v27 = winrt::get_activation_factory<winrt::Windows::Internal::UI::Shell::WindowTabBroker,winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics>(
            &v42,
            (__int64)a2,
            a3);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)v4 + 12, (struct IUnknown *)v27);
    if ( v42 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v42);
    }
    v29 = (char *)v4 + 825;
    *((_BYTE *)v4 + 825) = 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4F,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
      v28);
    v29 = (char *)this + 825;
    v4 = this;
  }
  if ( !*v29 )
  {
    (*(void (__fastcall **)(winrt::Windows::Internal::Shell::implementation::WindowTabHost *, _QWORD))(*(_QWORD *)v4 + 56LL))(
      v4,
      0LL);
  }
}
