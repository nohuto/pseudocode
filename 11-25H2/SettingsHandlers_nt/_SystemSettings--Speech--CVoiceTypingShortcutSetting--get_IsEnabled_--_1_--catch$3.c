/*
 * XREFs of _SystemSettings::Speech::CVoiceTypingShortcutSetting::get_IsEnabled_::_1_::catch$3 @ 0x1802D707E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CVoiceTypingShortcutSetting::get_IsEnabled_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x2FE,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
                           a4);
  return 0LL;
}
