/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting_::_1_::catch$7 @ 0x180283A35
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180021F74 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x6BA,
    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    a4);
  return 0LL;
}
