/*
 * XREFs of UnderlayInstance::OnMessageReceived$_ResumeCoro$1
 * Callers:
 *     UnderlayInstance::OnMessageReceived$_InitCoro$2
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?GetStrong@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@IEAA?AV?$shared_ptr@VUnderlayInstance@@@std@@XZ
 *     ?HandleLightDismissAsync@UnderlayInstance@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Message@?$consume_WindowsUdk_UI_Shell_IMessageReceivedEventArgs@UIMessageReceivedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall UnderlayInstance::OnMessageReceived__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rcx
  std::_Ref_count_base *v2; // rcx
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx
  void *v5; // rdx
  std::_Ref_count_base *v6; // rcx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
        xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>>::GetStrong(
          *(_QWORD *)(a1 + 161),
          (_QWORD *)(a1 + 16));
        *(_BYTE *)(a1 + 32) = 0;
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v1, (void *)a1);
        return;
      case 4:
        v3 = *winrt::impl::consume_WindowsUdk_UI_Shell_IMessageReceivedEventArgs<winrt::WindowsUdk::UI::Shell::IMessageReceivedEventArgs>::Message(
                (__int64 **)(a1 + 169),
                (_QWORD *)(a1 + 40));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        if ( !v3 )
        {
          v4 = *(std::_Ref_count_base **)(a1 + 24);
          if ( v4 )
          {
            std::_Ref_count_base::_Decref(v4);
          }
          goto LABEL_20;
        }
        winrt::impl::consume_WindowsUdk_UI_Shell_IMessageReceivedEventArgs<winrt::WindowsUdk::UI::Shell::IMessageReceivedEventArgs>::Message(
          (__int64 **)(a1 + 169),
          (_QWORD *)(a1 + 48));
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 56), L"UnderlayConversationReady");
          if ( !winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
                  (__int64 **)(a1 + 48),
                  (__int64 *)(a1 + 56)) )
          {
            goto LABEL_18;
          }
          goto LABEL_15;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 88), L"UnderlayConversationReady");
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
               (__int64 **)(a1 + 48),
               (__int64 *)(a1 + 88)) )
        {
LABEL_15:
          wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 161) + 304LL), v5);
          goto LABEL_18;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 120), L"UnderlayLightDismissed");
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::Windows::Foundation::IInspectable>,winrt::hstring,winrt::Windows::Foundation::IInspectable>::HasKey(
               (__int64 **)(a1 + 48),
               (__int64 *)(a1 + 120)) )
        {
          UnderlayInstance::HandleLightDismissAsync(*(_QWORD *)(a1 + 161), (_BYTE *)(a1 + 152));
        }
LABEL_18:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 48));
        v6 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v6 )
        {
          std::_Ref_count_base::_Decref(v6);
        }
LABEL_20:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 169));
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)a1, (const struct std::nothrow_t *)0xC0);
        }
        break;
      case 5:
        v2 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v2 )
        {
          std::_Ref_count_base::_Decref(v2);
        }
        goto LABEL_20;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
