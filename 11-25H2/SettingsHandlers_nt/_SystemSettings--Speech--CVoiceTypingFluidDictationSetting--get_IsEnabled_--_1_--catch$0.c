/*
 * XREFs of _SystemSettings::Speech::CVoiceTypingFluidDictationSetting::get_IsEnabled_::_1_::catch$0 @ 0x1802D7042
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingFluidDictationSetting::get_IsEnabled_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x19E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
                           a4);
  return 0LL;
}
