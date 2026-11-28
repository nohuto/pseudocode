/*
 * XREFs of _SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch$3 @ 0x180277A62
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180021F74 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xE48,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    a4);
  throw;
}
