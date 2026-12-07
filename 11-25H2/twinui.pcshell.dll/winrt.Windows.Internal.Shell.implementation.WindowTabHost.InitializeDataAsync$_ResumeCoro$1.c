/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_InitCoro$2
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64618900@@@details@wil@@QEAA_NXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rsi
  void *v3; // rdx
  __int64 v4; // rcx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_18;
      case 2:
        v1 = *(_QWORD *)(a1 + 49);
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 32) = 0LL;
        if ( v1 )
        {
          *(_QWORD *)(a1 + 16) = v1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
          *(_QWORD *)(a1 + 32) = v1;
        }
        *(_BYTE *)(a1 + 24) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(a1, (void *)a1);
        return;
      case 4:
        v2 = *(_QWORD *)(a1 + 49);
        if ( *(_DWORD *)(v2 + 424) )
        {
          winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindExistingWindows(*(winrt::Windows::Internal::Shell::implementation::WindowTabHost **)(a1 + 49));
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_64618900>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64618900>::GetImpl'::`2'::impl) )
        {
          v4 = *(_QWORD *)(v2 + 472);
          if ( v4 )
          {
            wil::details::SetEvent(*(wil::details **)(v4 + 120), v3);
          }
        }
        else if ( *(_QWORD *)(v2 + 432) )
        {
          winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications((winrt::Windows::Internal::Shell::implementation::WindowTabHost *)v2);
        }
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
        goto LABEL_18;
      case 5:
        if ( *(_QWORD *)(a1 + 32) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
LABEL_18:
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x40);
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
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
