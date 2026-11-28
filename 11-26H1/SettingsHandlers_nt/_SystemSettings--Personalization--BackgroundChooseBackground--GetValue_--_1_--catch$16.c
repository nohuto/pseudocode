/*
 * XREFs of _SystemSettings::Personalization::BackgroundChooseBackground::GetValue_::_1_::catch$16 @ 0x18027FAB1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180022F08 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::GetValue_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1AA,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                           a4);
  return 0LL;
}
