/*
 * XREFs of ?RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18012C1D0
 * Callers:
 *     ?get_IsEnabled@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012E5E0 (-get_IsEnabled@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_InitCoro$2 @ 0x18012B6FC (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvailabilityAsync.c)
 */

_BYTE *__fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync(
        __int64 a1,
        _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+2A8h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x270uLL);
  v6 = 0;
  SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__InitCoro_2(
    &v6,
    v4,
    a2,
    a1);
  return a2;
}
