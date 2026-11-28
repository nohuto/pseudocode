/*
 * XREFs of ??1?$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ @ 0x1804C7C14
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$6 @ 0x1805FDB51 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$6.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??_9type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BFA@AA @ 0x1804C874C (--_9type@-$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BF.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __1__event_revoker_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>,
      &v4);
    v3 = v4;
    if ( v4 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension,void>::type::`vcall'{80,{flat}}(
        v4,
        a1[1]);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
