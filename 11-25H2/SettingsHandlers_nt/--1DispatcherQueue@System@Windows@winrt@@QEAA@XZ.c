/*
 * XREFs of ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ @ 0x180128818
 * Callers:
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802D6DB0 (_SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAva_ea_1802D6DB0.c)
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$10 @ 0x1802D6E46 (_SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAva_ea_1802D6E46.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress__1_::await_resume_::_1_::dtor$1 @ 0x1802D6FA1 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperationWithProgress_winrt--Micro.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::QueueProtocolCustomizationFocusRestore_::_1_::dtor$1 @ 0x1802DD0F9 (_SystemSettings--Personalization--LockScreenWidgetSetting--QueueProtocolCustomizationFocusRestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::Windows::System::DispatcherQueue::~DispatcherQueue(
        winrt::Windows::System::DispatcherQueue *this)
{
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(this);
}
