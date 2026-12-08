/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_InitCoro$2
 * Callees:
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ToggleDashboardUsingHotkey@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get_strong@?$implements@VCopilotHotkeyManager@@Uimmersive_shell_component@winrt@@UIImmersiveWindowMessageNotification@@UIApplicationViewChangeListener@@@winrt@@QEAA?AU?$com_ptr@VCopilotHotkeyManager@@@2@XZ
 *     ?GetDashboardAppExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUAppExtension@AppExtensions@ApplicationModel@WindowsUdk@6@XZ
 *     ?GetDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@XZ
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?TryUpdatePrelaunchSettings@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetDashboardPackageName
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync__ResumeCoro_1(
        char *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  winrt::impl::implements_delegate_base **DashboardAppExtension; // rax
  void **DashboardPackageName; // r12
  __int64 v6; // rdx
  winrt::Windows::Internal::Shell::implementation::DashboardManager *v7; // r13
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // ebx
  char *v11; // rdx
  __int64 v12; // rcx
  char v13; // r14
  __int64 v14; // rcx
  bool IsDashboardExtensionPresent; // r14
  __int64 v16; // rcx
  winrt::impl::implements_delegate_base **DashboardExtension; // rax
  bool v18; // r12
  __int64 v19; // rcx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_27;
      case 2:
        winrt::implements<CopilotHotkeyManager,winrt::immersive_shell_component,IImmersiveWindowMessageNotification,IApplicationViewChangeListener>::get_strong(
          *(_QWORD *)(a1 + 337),
          (__int64 *)a1 + 2);
        a1[24] = 0;
        *((_WORD *)a1 + 4) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v2, a1);
        return;
      case 4:
        tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>>((struct wil::details::IFailureCallback *)(a1 + 32));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
        {
          DashboardAppExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardAppExtension(
                                    *(_QWORD *)(a1 + 337),
                                    (winrt::impl::implements_delegate_base **)a1 + 13);
          DashboardPackageName = anonymous_namespace_::TryGetDashboardPackageName(
                                   (void **)a1 + 14,
                                   (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)DashboardAppExtension);
          v6 = *((_QWORD *)a1 + 11);
          *((_QWORD *)a1 + 12) = v6;
          if ( *((_QWORD *)a1 + 11) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 312LL));
          }
          tip2::details::shared_data<1,0,0>::begin_update(v6 + 8);
          std::wstring::operator=(*((_QWORD *)a1 + 12) + 280LL, (__int64)DashboardPackageName);
          tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 12);
          std::wstring::_Tidy_deallocate((void **)a1 + 14);
        }
        v7 = *(winrt::Windows::Internal::Shell::implementation::DashboardManager **)(a1 + 337);
        *((_QWORD *)a1 + 18) = L"ToggleVisibility";
        *((_QWORD *)a1 + 19) = 16LL;
        *((_QWORD *)a1 + 28) = v7;
        *(_OWORD *)(a1 + 232) = *(_OWORD *)(a1 + 345);
        *((_DWORD *)a1 + 62) = *(_DWORD *)(a1 + 361);
        *(_OWORD *)(a1 + 252) = *(_OWORD *)(a1 + 365);
        *((_QWORD *)a1 + 20) = off_1807BF738;
        v8 = *((_OWORD *)a1 + 15);
        v9 = *((_OWORD *)a1 + 16);
        *(_OWORD *)(a1 + 168) = *((_OWORD *)a1 + 14);
        *(_OWORD *)(a1 + 184) = v8;
        *(_OWORD *)(a1 + 200) = v9;
        *((_QWORD *)a1 + 27) = a1 + 160;
        *((_OWORD *)a1 + 20) = *((_OWORD *)a1 + 9);
        v10 = winrt::Windows::Internal::Shell::implementation::DashboardManager::CallDashboardExtension(
                v7,
                (__int64)(a1 + 160),
                (__int64)(a1 + 320),
                0x1F40u);
        if ( *((_QWORD *)a1 + 27) )
        {
          v11 = (char *)*((_QWORD *)a1 + 27);
          LOBYTE(v11) = v11 != a1 + 160;
          (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a1 + 27) + 32LL))(*((_QWORD *)a1 + 27), v11);
        }
        v12 = *((_QWORD *)a1 + 11);
        *((_QWORD *)a1 + 34) = v12;
        if ( *((_QWORD *)a1 + 11) )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 312LL), 1u);
        }
        tip2::details::shared_data<1,0,0>::begin_update(v12 + 8);
        *(_DWORD *)(*((_QWORD *)a1 + 34) + 276LL) = v10;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 34);
        if ( v10 >= 0 || v10 == -2147418110 || (v13 = 1, v10 == -2147023728) )
        {
          v13 = 0;
        }
        v14 = *((_QWORD *)a1 + 11);
        *((_QWORD *)a1 + 35) = v14;
        if ( *((_QWORD *)a1 + 11) )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 312LL), 1u);
        }
        tip2::details::shared_data<1,0,0>::begin_update(v14 + 8);
        *(_BYTE *)(*((_QWORD *)a1 + 35) + 274LL) = v13;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 35);
        IsDashboardExtensionPresent = winrt::Windows::Internal::Shell::implementation::DashboardManager::IsDashboardExtensionPresent();
        v16 = *((_QWORD *)a1 + 11);
        *((_QWORD *)a1 + 36) = v16;
        if ( *((_QWORD *)a1 + 11) )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 312LL), 1u);
        }
        tip2::details::shared_data<1,0,0>::begin_update(v16 + 8);
        *(_BYTE *)(*((_QWORD *)a1 + 36) + 273LL) = IsDashboardExtensionPresent;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 36);
        *((_QWORD *)a1 + 38) = 0LL;
        DashboardExtension = winrt::Windows::Internal::Shell::implementation::DashboardManager::GetDashboardExtension(
                               (RTL_SRWLOCK *)v7,
                               (winrt::impl::implements_delegate_base **)a1 + 39);
        v18 = winrt::Windows::Foundation::operator!=(
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))DashboardExtension,
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 38);
        v19 = *((_QWORD *)a1 + 11);
        *((_QWORD *)a1 + 37) = v19;
        if ( *((_QWORD *)a1 + 11) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 312LL));
        }
        tip2::details::shared_data<1,0,0>::begin_update(v19 + 8);
        *(_BYTE *)(*((_QWORD *)a1 + 37) + 272LL) = v18;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((volatile signed __int32 **)a1 + 37);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 312));
        tip2::details::shared_data<1,0,0>::complete_without_lock(*((_QWORD *)a1 + 11) + 8LL);
        winrt::Windows::Internal::Shell::implementation::DashboardManager::TryUpdatePrelaunchSettings(v7);
        tip2::test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>::~test_watcher<tip2::details::merged_data<_tip_ToggleDashboardUsingHotkey,_tip_ToggleDashboardUsingHotkey>>((__int64)(a1 + 32));
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)a1 + 2);
        }
        goto LABEL_27;
      case 5:
        v3 = (__int64 *)(a1 + 16);
        if ( *((_QWORD *)a1 + 2) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v3);
        }
LABEL_27:
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x190);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
