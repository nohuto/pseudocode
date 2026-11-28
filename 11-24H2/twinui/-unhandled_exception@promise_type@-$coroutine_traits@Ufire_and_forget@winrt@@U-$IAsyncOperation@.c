/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@@experimental@std@@QEBAXXZ @ 0x18020D54C
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1_::_1_::catch$5 @ 0x1803BCB2E (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1_--_1_--catch$5.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$103 @ 0x1803C1E0C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C1E0C.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::catch$62 @ 0x1803C22D9 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C22D9.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_enum_winrt::Windows::Web::Http::HttpStatusCode__1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x1803C2744 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_enum_winrt-_ea_1803C2744.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x18020D144 (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
