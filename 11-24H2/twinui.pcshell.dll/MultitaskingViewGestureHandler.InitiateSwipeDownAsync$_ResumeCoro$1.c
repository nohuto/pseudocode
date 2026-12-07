/*
 * XREFs of MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 * Callers:
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2
 * Callees:
 *     ??$as@UCompositor@Composition@UI@Windows@winrt@@@?$com_ptr@UICompositor@Composition@UI@Windows@@@winrt@@QEBA?A_PXZ
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@experimental@std@@@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$function@$$A6AX_N@Z@std@@QEAAAEAV01@AEBV01@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositor@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1(char *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *started; // rax
  char v5; // di
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 *v9; // r13
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r14
  __int64 v16; // rdi
  __int64 *v17; // [rsp+40h] [rbp-88h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        v2 = a1 + 16;
        *((_QWORD *)a1 + 2) = 0LL;
        CoCreateInstance(
          &CLSID_SwitchThumbnailDeviceManager,
          0LL,
          1u,
          &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
          (LPVOID *)a1 + 2);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 184LL))(*v2, 2LL);
        *((_QWORD *)a1 + 3) = 0LL;
        v3 = (*(__int64 (**)(void))(*(_QWORD *)*v2 + 96LL))();
        if ( v3 )
        {
          *((_QWORD *)a1 + 3) = v3;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
        }
        winrt::com_ptr<Windows::UI::Composition::ICompositor>::as<winrt::Windows::UI::Composition::Compositor>(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 3,
          (_QWORD *)a1 + 4);
        started = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                    (__int64 **)(a1 + 169),
                    (_QWORD *)a1 + 5,
                    (__int64 *)a1 + 4);
        *((_QWORD *)a1 + 6) = 0LL;
        *((_QWORD *)a1 + 7) = started;
        *((_QWORD *)a1 + 8) = 0LL;
        a1[72] = 1;
        *((_WORD *)a1 + 4) = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CAppThumbnailWindow *,winrt::Windows::UI::Internal::Input::InputGestureOperation,winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs const &,enum MultitaskingViewGestureHandlerHelpers::GestureDirection>::promise_type>(
               (__int64)(a1 + 48),
               a1) )
        {
          return;
        }
        goto LABEL_10;
      case 4:
LABEL_10:
        v5 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume((__int64)(a1 + 48));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 6);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        if ( v5 )
        {
          v8 = *(_QWORD *)(a1 + 161);
          v9 = *(__int64 **)(v8 + 96);
          v10 = *(__int64 **)(v8 + 104);
          v17 = v10;
          while ( v9 != v10 )
          {
            v11 = *v9;
            *((_QWORD *)a1 + 19) = 0LL;
            if ( winrt::Windows::Foundation::operator!=(
                   (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(v11 + 408),
                   (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1 + 19) )
            {
              v12 = *v9;
              v13 = *(_QWORD *)(a1 + 161);
              *((_QWORD *)a1 + 10) = off_1807ACF60;
              *((_QWORD *)a1 + 11) = v13;
              *((_QWORD *)a1 + 17) = a1 + 80;
              std::function<void (bool)>::operator=(v12 + 192, (__int64)(a1 + 80));
              std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
                (__int64)(a1 + 80),
                v14);
              *(_BYTE *)(v13 + 248) = 1;
              v15 = *v9;
              v16 = *(_QWORD *)(a1 + 177);
              *((_QWORD *)a1 + 18) = *(_QWORD *)(a1 + 169);
              winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)a1 + 18);
              CAppThumbnailWindow::StartMinimizeGestureOperation(v15, (__int64 *)a1 + 18, v16, (__int64 **)(v13 + 256));
            }
            v9 += 2;
            v10 = v17;
          }
        }
        else
        {
          MultitaskingViewGestureHandler::AnimationComplete(*(_QWORD *)(a1 + 161), 1, v6, v7);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
        goto LABEL_19;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 6);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 40));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        if ( *((_QWORD *)a1 + 3) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)a1 + 3);
        }
LABEL_19:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
LABEL_20:
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 169));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0xC0);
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
