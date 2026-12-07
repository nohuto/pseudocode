/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync$_InitCoro$2
 * Callees:
 *     ??$call_factory_cast@P6A?AUFocusSessionThemeManager@Shell@Internal@Windows@winrt@@AEBUIFocusSessionThemeManagerStatics@2345@@ZU12345@U62345@V_lambda_0bb2dcbde4e4720f037d7e02636ac325_@@@impl@winrt@@YA?A_P$$QEAV_lambda_0bb2dcbde4e4720f037d7e02636ac325_@@@Z
 *     ??$wnf_publish@H@wil@@YAXAEBU_WNF_STATE_NAME@@AEBH@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::FocusSessionComponent::InitializeAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // rcx
  signed int v5; // eax
  const char *v6; // r9
  wil *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_11;
      case 2:
        v2 = *(_QWORD *)(a1 + 97);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 88) = 0LL;
        if ( v2 )
        {
          *(_QWORD *)(a1 + 16) = v2;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
          *(_QWORD *)(a1 + 88) = v2;
        }
        *(_BYTE *)(a1 + 24) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
        return;
      case 4:
        try
        {
          winrt::impl::call_factory_cast<winrt::Windows::Internal::Shell::FocusSessionThemeManager (*)(winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics const &),winrt::Windows::Internal::Shell::FocusSessionThemeManager,winrt::Windows::Internal::Shell::IFocusSessionThemeManagerStatics,_lambda_0bb2dcbde4e4720f037d7e02636ac325_>((_QWORD *)(a1 + 32));
          v3 = *(_QWORD *)(a1 + 97);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)(v3 + 96), (__int64 *)(a1 + 32));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
          v4 = *(_QWORD *)(v3 + 96);
          *(_DWORD *)(a1 + 56) = 0;
          *(_QWORD *)(a1 + 64) = 0LL;
          *(_QWORD *)(a1 + 72) = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
          winrt::check_hresult((signed int *)(a1 + 80), v5, (unsigned int *)(a1 + 56));
          *(_DWORD *)(a1 + 40) = 0;
          wil::wnf_publish<int>(&WNF_EOA_FOCUS_SESSION_SINGLETON_INITIALIZED, (const void *)(a1 + 40));
        }
        catch ( ... )
        {
          *(_QWORD *)(a1 + 48) = 0LL;
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
            (__int64 *)(*(_QWORD *)(a1 + 97) + 96LL),
            (__int64 *)(a1 + 48));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x38,
            (unsigned int)"pcshell\\twinui\\focussessioncomponent\\lib\\focussessioncomponent.cpp",
            v6);
          v8 = wil::ResultFromCaughtException(v7);
          MicrosoftTelemetryAssertTriggeredArgs(v9, v8);
          v1 = a1;
        }
        if ( *(_QWORD *)(v1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(v1 + 16));
        }
        goto LABEL_11;
      case 5:
        if ( *(_QWORD *)(a1 + 88) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
LABEL_11:
        if ( *(_WORD *)(v1 + 10) )
        {
          operator delete((void *)v1, (const struct std::nothrow_t *)0x70);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception();
  }
}
