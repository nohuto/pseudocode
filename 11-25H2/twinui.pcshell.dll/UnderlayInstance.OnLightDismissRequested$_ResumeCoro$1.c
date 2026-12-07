/*
 * XREFs of UnderlayInstance::OnLightDismissRequested$_ResumeCoro$1
 * Callers:
 *     UnderlayInstance::OnLightDismissRequested$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@experimental@std@@@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?TryDismissAsync@UnderlayInstance@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@U?$weak_ref@ULightDismissWatcher@@@5@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall UnderlayInstance::OnLightDismissRequested__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rax
  winrt::impl::implements_delegate_base **v2; // rax
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_10;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl);
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
          *(_QWORD *)(a1 + 81),
          (_QWORD *)(a1 + 16));
        v1 = *(_QWORD *)(a1 + 89);
        *(_QWORD *)(a1 + 89) = 0LL;
        *(_QWORD *)(a1 + 32) = v1;
        v2 = UnderlayInstance::TryDismissAsync(
               *(_QWORD *)(a1 + 81),
               (winrt::impl::implements_delegate_base **)(a1 + 40),
               (__int64 *)(a1 + 32));
        *(_QWORD *)(a1 + 48) = 0LL;
        *(_QWORD *)(a1 + 56) = v2;
        *(_QWORD *)(a1 + 64) = 0LL;
        *(_BYTE *)(a1 + 72) = 1;
        *(_WORD *)(a1 + 8) = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CAppThumbnailWindow *,winrt::Windows::UI::Internal::Input::InputGestureOperation,winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs const &,enum MultitaskingViewGestureHandlerHelpers::GestureDirection>::promise_type>(
               a1 + 48,
               (void *)a1) )
        {
          return;
        }
        goto LABEL_8;
      case 4:
LABEL_8:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(a1 + 48);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 48));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        v4 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v4 )
        {
          std::_Ref_count_base::_Decref(v4);
        }
        goto LABEL_10;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 48));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        v3 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v3 )
        {
          std::_Ref_count_base::_Decref(v3);
        }
LABEL_10:
        if ( *(_QWORD *)(a1 + 89) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 89));
        }
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0x70);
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
