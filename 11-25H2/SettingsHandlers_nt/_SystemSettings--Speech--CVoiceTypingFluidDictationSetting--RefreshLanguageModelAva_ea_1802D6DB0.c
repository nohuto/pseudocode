/*
 * XREFs of _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802D6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ @ 0x180128818 (--1DispatcherQueue@System@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__ResumeCoro_1_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 176) = *(_QWORD *)(a2 + 40) + 288LL;
  winrt::Windows::System::DispatcherQueue::~DispatcherQueue(*(winrt::Windows::System::DispatcherQueue **)(a2 + 176));
}
