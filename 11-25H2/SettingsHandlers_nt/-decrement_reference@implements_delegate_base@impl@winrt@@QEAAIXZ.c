/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18012DE74
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x18012C340 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@ULanguageModel@Generative@AI@Wi.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_0d865b96fce7c02641690f4c93be6806_@@@impl@winrt@@UEAAIXZ @ 0x18013CB20 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180179940 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@U-$IVectorView@UWidgetInstance@.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x1801C2AD0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWidgetInstance@Widgets@Shell@U.c)
 *     ?Release@?$implements_delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_9f5c7493512f30cd4ebf6dfda1287bbc_@@@impl@winrt@@UEAAIXZ @ 0x1801C2B20 (-Release@-$implements_delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store.c)
 *     ?Release@?$implements_delegate@U?$TypedEventHandler@UAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@UIInspectable@Foundation@67@@Foundation@Windows@winrt@@V_lambda_c63df5938b5e32cbd3483994e088b3e3_@@@impl@winrt@@UEAAIXZ @ 0x1801C2B70 (-Release@-$implements_delegate@U-$TypedEventHandler@UAppInstallItem@InstallControl@_ea_1801C2B70.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_10d19299dda21575082f118bacb2a201___::Release @ 0x1801C2BC0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winr_ea_1801C2BC0.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetRendererExtension_winrt::WindowsUdk::UI::Shell::Widgets::WidgetActionInvokedEventArgs___lambda_d8d676b79d2a16ea0387639db5f2c0ed___::Release @ 0x1801C2C10 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winr_ea_1801C2C10.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManagerEnabledProfilesChangedEventArgs___lambda_36b5574e722bc9afde2d8f8e9a3d0873___::Release @ 0x1801C2C60 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--U.c)
 *     winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Release @ 0x1801C2CB0 (winrt--impl--implements_delegate_winrt--Windows--System--DispatcherQueueHandler__la_ea_1801C2CB0.c)
 *     ?Release@?$variadic_delegate@V_lambda_464e0e0c2957619c694ded36398dfd01_@@X_N@impl@winrt@@UEAAIXZ @ 0x1801C3000 (-Release@-$variadic_delegate@V_lambda_464e0e0c2957619c694ded36398dfd01_@@X_N@impl@winrt@@UEAAIXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
