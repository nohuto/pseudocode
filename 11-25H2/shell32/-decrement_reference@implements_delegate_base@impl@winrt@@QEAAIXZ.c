/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18020D558
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x18020D510 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@View.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::WindowsUdk::UI::Shell::AutoPlayResult___lambda_e5ab0d83dad9600a99955d26ec3f2889___::Release @ 0x1803036A0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--AsyncOperationComplete_ea_1803036A0.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x180482ED0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UStorageFile@Storage@Windows@wi.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@impl@winrt@@UEAAIXZ @ 0x180482F20 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_.c)
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_f475742c0de8d0f2b24fd9d946f0a567_@@@impl@winrt@@UEAAIXZ @ 0x180482F70 (-Release@-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_f475742c0d.c)
 *     ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_82184bc1f5b6a1b265ec6728bdf25fe2_@@@impl@winrt@@UEAAIXZ @ 0x1804CBDC0 (-Release@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_8.c)
 *     ?Release@?$implements_delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_10d9f7bcf64fd41b6a5caabab2b5add0_@@@impl@winrt@@UEAAIXZ @ 0x1804FD9C0 (-Release@-$implements_delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composi.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___::Release @ 0x1804FDA10 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winr_ea_1804FDA10.c)
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAIXZ @ 0x180503C10 (-Release@-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534a.c)
 *     ?Release@?$implements_delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_e7d86c997206e23f331181017233859a_@@@impl@winrt@@UEAAIXZ @ 0x180514910 (-Release@-$implements_delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Int_ea_180514910.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Release @ 0x18051F120 (winrt--impl--implements_delegate_winrt--Windows--Foundation--EventHandler_winrt--Wi_ea_18051F120.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
