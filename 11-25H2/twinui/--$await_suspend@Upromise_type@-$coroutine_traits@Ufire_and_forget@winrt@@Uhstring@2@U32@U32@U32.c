/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@Uhstring@2@U32@U32@U32@@experimental@std@@@experimental@std@@@Z @ 0x180201D14
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x1802094A0 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803310E0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x1803313A0 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$?0U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@@AsyncActionCompletedHandler@Foundation@Windows@winrt@@QEAA@U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@3@@Z @ 0x180200F04 (--$-0U-$disconnect_aware_handler@$00U-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00.c)
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x1802031A8 (--0resume_apartment_context@impl@winrt@@QEAA@XZ.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@3@@Z @ 0x180204A9C (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIrisService@Iris@Ser.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::hstring,winrt::hstring,winrt::hstring,winrt::hstring>::promise_type>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  char v5; // bl
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  winrt::impl::resume_apartment_context::resume_apartment_context((winrt::impl::resume_apartment_context *)v7);
  v7[2] = a1;
  v7[3] = a2;
  winrt::Windows::Foundation::AsyncActionCompletedHandler::AsyncActionCompletedHandler(&v8, v7);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::Completed(
    v4,
    &v8);
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 0;
  return v5;
}
