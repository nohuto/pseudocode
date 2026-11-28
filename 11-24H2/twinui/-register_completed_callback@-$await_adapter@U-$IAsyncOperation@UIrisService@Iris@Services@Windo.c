/*
 * XREFs of ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z @ 0x18032C3B4
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPEBGPEBGPEBGW4IrisAction@Iris@Services@WindowsUdk@4@@experimental@std@@@experimental@std@@@Z @ 0x18031E718 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGPE.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@@experimental@std@@@Z @ 0x18031E804 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEBG@expe_ea_18031E804.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F4554 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x180204244 (--0resume_apartment_context@impl@winrt@@QEAA@XZ.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@3@@Z @ 0x180205AAC (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIrisService@Iris@Ser.c)
 *     ??$?0U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@@?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@3@@Z @ 0x18031D7A0 (--$-0U-$disconnect_aware_handler@$00U-$await_adapter@U-$IAsyncOperation@UIrisService@Iris@Servic.c)
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>::register_completed_callback(
        __int64 a1,
        void *a2)
{
  __int64 *v4; // rdi
  char v5; // bl
  LPVOID v7[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 8);
  winrt::impl::resume_apartment_context::resume_apartment_context(v7);
  v7[2] = (LPVOID)a1;
  v7[3] = a2;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisService>::AsyncOperationCompletedHandler<winrt::WindowsUdk::Services::Iris::IrisService>(
    &v8,
    (__int64)v7);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,winrt::WindowsUdk::Services::Iris::IrisService>::Completed(
    v4,
    &v8);
  if ( v8 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 0;
  return v5;
}
