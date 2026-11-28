/*
 * XREFs of SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_InitCoro$2 @ 0x18012B6FC
 * Callers:
 *     ?RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18012C1D0 (-RefreshLanguageModelAvailabilityAsync@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@.c)
 * Callees:
 *     SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync$_ResumeCoro$1 @ 0x18012B750 (SystemSettings--Speech--CVoiceTypingFluidDictationSetting--RefreshLanguageModelAvai_ea_18012B750.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__InitCoro_2(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 609) = a4;
  *(_QWORD *)a2 = SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__ResumeCoro_1;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[608] = 0;
  return SystemSettings::Speech::CVoiceTypingFluidDictationSetting::RefreshLanguageModelAvailabilityAsync__ResumeCoro_1(a2);
}
