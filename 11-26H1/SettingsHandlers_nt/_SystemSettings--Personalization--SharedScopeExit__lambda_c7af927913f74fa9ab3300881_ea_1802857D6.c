/*
 * XREFs of _SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2____::_1_::catch$5 @ 0x1802857D6
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180021140 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn SystemSettings::Personalization::SharedScopeExit__lambda_c7af927913f74fa9ab33008813be36c2____::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x105,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    a4);
}
