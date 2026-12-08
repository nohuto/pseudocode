/*
 * XREFs of ?PublishServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?InternalAddRef@?$ComPtr@VCLauncherTipContextMenu@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VXamlLauncher@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall XamlLauncher::PublishServices(
        XamlLauncher *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  volatile signed __int32 *v4; // rsi
  int v5; // eax
  volatile int *v6; // rdx
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  volatile signed __int32 *v10; // rbx
  struct IUnknown *v11; // rax
  volatile int *v12; // rdx
  _DWORD *v13; // rax
  __int64 v14; // r8
  volatile signed __int32 *v15; // rcx
  __int64 *v16; // rax
  volatile int *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // r8
  volatile signed __int32 *v20; // rcx
  __int64 *v21; // rax
  struct IUnknown *v22; // rax
  volatile int *v23; // rdx
  _DWORD *v24; // rax
  __int64 v25; // r8
  volatile signed __int32 *v26; // rcx
  __int64 *v27; // rax
  volatile int *v28; // rdx
  _DWORD *v29; // rax
  __int64 v30; // r8
  volatile signed __int32 *v31; // rcx
  __int64 *v32; // rax
  struct IUnknown *v33; // rax
  const wchar_t *v34; // [rsp+38h] [rbp-E0h] BYREF
  volatile signed __int32 *v35; // [rsp+40h] [rbp-D8h] BYREF
  volatile signed __int32 *v36; // [rsp+48h] [rbp-D0h] BYREF
  volatile signed __int32 *v37; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *v38; // [rsp+58h] [rbp-C0h] BYREF
  volatile signed __int32 *v39; // [rsp+60h] [rbp-B8h]
  volatile signed __int32 *v40; // [rsp+68h] [rbp-B0h] BYREF
  volatile signed __int32 *v41; // [rsp+70h] [rbp-A8h]
  volatile signed __int32 *v42; // [rsp+78h] [rbp-A0h] BYREF
  const wchar_t *v43; // [rsp+80h] [rbp-98h] BYREF
  const wchar_t *v44; // [rsp+88h] [rbp-90h] BYREF
  char v45[8]; // [rsp+90h] [rbp-88h] BYREF
  char v46[8]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v47[2]; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v48[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v49[2]; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v50[9]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  const wchar_t *v52; // [rsp+120h] [rbp+8h] BYREF
  volatile signed __int32 **v53; // [rsp+130h] [rbp+18h] BYREF
  volatile signed __int32 *v54; // [rsp+138h] [rbp+20h] BYREF

  v4 = (volatile signed __int32 *)((char *)this - 56);
  try
  {
    v5 = ((__int64 (*)(void))a3->lpVtbl->ProfferService)();
    v7 = v5;
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v54 = 0LL;
      if ( v4 )
      {
        v10 = v4;
        v54 = v4;
        Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v54, v6);
      }
      LODWORD(v52) = 2;
      v11 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                                 (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v45,
                                 (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v52);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 41, v11);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v45);
      v35 = v4;
      v36 = v10;
      Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v36, v12);
      v53 = &v35;
      v13 = operator new(32LL);
      v13[2] = 1;
      *((_QWORD *)v13 + 2) = v35;
      v15 = v36;
      v36 = 0LL;
      *((_QWORD *)v13 + 3) = v15;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v13 = off_1807905A8;
      v34 = (const wchar_t *)v13;
      if ( v36 )
      {
        winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v36);
      }
      v16 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
              (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 41,
              v47,
              v14,
              &v34);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 42,
        v16);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(v47);
      if ( v34 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v34);
      }
      v37 = v4;
      v38 = v54;
      Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v38, v17);
      v18 = operator new(32LL);
      v18[2] = 1;
      *((_QWORD *)v18 + 2) = v37;
      v20 = v38;
      v38 = 0LL;
      *((_QWORD *)v18 + 3) = v20;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v18 = off_180783D98;
      v43 = (const wchar_t *)v18;
      if ( v38 )
      {
        winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v38);
      }
      v21 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
              (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 41,
              v48,
              v19,
              &v43);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 44,
        v21);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v48);
      if ( v43 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v43);
      }
      LODWORD(v53) = 1;
      v22 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                                 (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v46,
                                 (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v53);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 46, v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v46);
      v39 = v4;
      v40 = v54;
      Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v40, v23);
      v24 = operator new(32LL);
      v24[2] = 1;
      *((_QWORD *)v24 + 2) = v39;
      v26 = v40;
      v40 = 0LL;
      *((_QWORD *)v24 + 3) = v26;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v24 = off_18078E388;
      v44 = (const wchar_t *)v24;
      if ( v40 )
      {
        winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v40);
      }
      v27 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
              (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 46,
              v49,
              v25,
              &v44);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 47,
        v27);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(v49);
      if ( v44 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v44);
      }
      v41 = v4;
      v42 = v54;
      Microsoft::WRL::ComPtr<CLauncherTipContextMenu>::InternalAddRef((__int64 *)&v42, v28);
      v29 = operator new(32LL);
      v29[2] = 1;
      *((_QWORD *)v29 + 2) = v41;
      v31 = v42;
      v42 = 0LL;
      *((_QWORD *)v29 + 3) = v31;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v29 = off_18078A820;
      v52 = (const wchar_t *)v29;
      if ( v42 )
      {
        winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v42);
      }
      v32 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
              (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))this + 46,
              v50,
              v30,
              &v52);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)this + 49,
        v32);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v50);
      if ( v52 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v52);
      }
      LODWORD(v52) = 25;
      v33 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                                 (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)v45,
                                 (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v52);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 51, v33);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v45);
      if ( v54 )
      {
        winrt::com_ptr<XamlLauncher>::unconditional_release_ref(&v54);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        640LL,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
        (const char *)(unsigned int)v5);
      result = v7;
    }
  }
  catch ( ... )
  {
    LODWORD(v52) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x2A0,
                     (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
                     v8);
    return (unsigned int)v52;
  }
  return result;
}
