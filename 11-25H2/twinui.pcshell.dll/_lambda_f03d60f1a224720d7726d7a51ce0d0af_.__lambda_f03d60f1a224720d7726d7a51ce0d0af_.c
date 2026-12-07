/*
 * XREFs of _lambda_f03d60f1a224720d7726d7a51ce0d0af_::__lambda_f03d60f1a224720d7726d7a51ce0d0af_
 * Callers:
 *     _CAppThumbnailWindow::Close_::_1_::dtor$7
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry_::_1_::dtor$1
 *     _winrt::Windows::Foundation::EventHandler_winrt::Windows::Foundation::IInspectable_::EventHandler_winrt::Windows::Foundation::IInspectable___lambda_ad9d478a2078827f3499dacd5b9560aa____::_1_::dtor$0
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_8ee7d66042e48d98bb41283a1a194426____::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$49
 *     _winrt::Windows::Internal::Shell::implementation::BootProviderActivator::ActivateProvider_::_1_::dtor$72
 * Callees:
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall lambda_f03d60f1a224720d7726d7a51ce0d0af_::__lambda_f03d60f1a224720d7726d7a51ce0d0af_(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decwref(v1);
  }
}
