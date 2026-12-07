/*
 * XREFs of _SystemSettings::Personalization::CBackgroundSingleton::SaveToThemeIfNeeded_::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SaveToThemeIfNeeded_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x3E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
    a4);
  return 0LL;
}
