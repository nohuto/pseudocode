/*
 * XREFs of ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::QueueProtocolCustomizationFocusRestore_::_1_::dtor$1
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$10
 *     _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$7
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentResult_winrt::Microsoft::Windows::Management::Deployment::PackageDeploymentProgress__1_::await_resume_::_1_::dtor$1
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::Windows::System::DispatcherQueue::~DispatcherQueue(
        winrt::Windows::System::DispatcherQueue *this)
{
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(this);
}
