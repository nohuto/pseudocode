/*
 * XREFs of CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x1801EA490
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_InitCoro$2 @ 0x1801EA434 (CDesktopBrowser--BroadcastSettingsChanged$_InitCoro$2.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ @ 0x1801A7474 (-Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x180217584 (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ??$as@UIFileExplorerGlobalSettingsInternal@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180229F58 (--$as@UIFileExplorerGlobalSettingsInternal@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@im.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  _QWORD *v4; // rsi

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_10;
      case 2:
        winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings::Current(a1 + 2);
        winrt::impl::as<IFileExplorerGlobalSettingsInternal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(a1 + 3);
        *((_BYTE *)a1 + 32) = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, a1);
        return;
      case 4:
        v4 = a1 + 3;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 24LL))(a1[3]);
        if ( *v4 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1 + 3);
        goto LABEL_6;
      case 5:
        v3 = a1 + 3;
        if ( a1[3] )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(v3);
LABEL_6:
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(a1 + 2));
LABEL_10:
        if ( *((_WORD *)a1 + 5) )
          operator delete(a1, (const struct std::nothrow_t *)0x40);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
  }
}
