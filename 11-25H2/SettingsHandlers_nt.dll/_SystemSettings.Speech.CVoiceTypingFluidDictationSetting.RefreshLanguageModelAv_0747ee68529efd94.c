/*
 * XREFs of _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ
 */

void __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__ResumeCoro_1_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 40) + 360LL;
  winrt::Windows::System::DispatcherQueue::~DispatcherQueue(*(winrt::Windows::System::DispatcherQueue **)(a2 + 200));
}
