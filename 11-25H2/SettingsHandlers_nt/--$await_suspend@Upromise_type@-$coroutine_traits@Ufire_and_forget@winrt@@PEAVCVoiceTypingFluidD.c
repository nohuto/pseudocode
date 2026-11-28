/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@ULanguageModel@Generative@AI@Windows@Microsoft@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCVoiceTypingFluidDictationSetting@Speech@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x180126B64
 * Callers:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Microsoft::Windows::AI::Generative::LanguageModel>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Speech::CVoiceTypingFluidDictationSetting *>::promise_type>()
{
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Microsoft::Windows::AI::Generative::LanguageModel>,1>::register_completed_callback();
}
