/*
 * XREFs of ?register_completed_callback@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@@experimental@std@@@Z
 * Callees:
 *     ??$make_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@$$QEAU?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@01@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::register_completed_callback(
        __int64 a1,
        void *a2)
{
  __int64 *v4; // rdi
  char v5; // bl
  LPVOID v7[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF
  LPVOID *v9; // [rsp+68h] [rbp+28h]

  v4 = *(__int64 **)(a1 + 8);
  winrt::impl::resume_apartment_context::resume_apartment_context(v7);
  v7[2] = (LPVOID)a1;
  v7[3] = a2;
  v9 = v7;
  winrt::impl::make_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>>(
    &v8,
    (__int64 *)v7);
  winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>>::~disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>>((__int64 *)v7);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    v4,
    &v8);
  if ( v8 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  }
  v5 = *(_BYTE *)(a1 + 24);
  *(_BYTE *)(a1 + 24) = 0;
  return v5;
}
