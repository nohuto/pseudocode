/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_ResumeCoro$1 @ 0x1801B3A70
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_InitCoro$2 @ 0x1801B3A14 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndClearProperties.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperationWithProgress@UPackageDeploymentResult@Deployment@Management@Windows@Microsoft@winrt@@UPackageDeploymentProgress@23456@@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ @ 0x180128354 (--1-$cancellable_awaiter@U-$await_adapter@U-$IAsyncOperationWithProgress@UPackageDeploymentResul.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180140AD0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x1801A39C8 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDy.c)
 *     ?DeleteWidgetInstanceAndClearPropertiesAsync@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@7@@Z @ 0x1801B3F98 (-DeleteWidgetInstanceAndClearPropertiesAsync@LockScreenWidgetSetting@Personalization@SystemSetti.c)
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x1801CA7EC (-await_resume@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties__ResumeCoro_1(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // rax

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_7;
      case 2:
        v1 = *(_QWORD *)(a1 + 81);
        v2 = *(_QWORD *)(v1 + 384);
        *(_QWORD *)(a1 + 16) = v2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 16));
        *(_QWORD *)(a1 + 24) = v2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)(a1 + 24));
        v3 = SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync(
               v1,
               a1 + 32,
               a1 + 24);
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = v3;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_BYTE *)(a1 + 64) = 1;
        *(_WORD *)(a1 + 8) = 4;
        if ( (unsigned __int8)winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *>::promise_type>() )
          return;
        goto LABEL_6;
      case 4:
LABEL_6:
        winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(a1 + 40);
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>>((winrt::cancellable_promise **)(a1 + 40));
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a1 + 32));
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a1 + 16));
        goto LABEL_7;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult,winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress>,1>>((winrt::cancellable_promise **)(a1 + 40));
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a1 + 32));
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)(a1 + 16));
LABEL_7:
        if ( *(_WORD *)(a1 + 10) )
          operator delete((void *)a1);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
