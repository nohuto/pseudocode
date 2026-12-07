/*
 * XREFs of ?RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?get_IsEnabled@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync(
        __int64 a1,
        _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+2A8h] [rbp+10h] BYREF

  v4 = operator new(624LL);
  v6 = 0;
  SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__InitCoro_2(
    &v6,
    (__int64)v4,
    a2,
    a1);
  return a2;
}
