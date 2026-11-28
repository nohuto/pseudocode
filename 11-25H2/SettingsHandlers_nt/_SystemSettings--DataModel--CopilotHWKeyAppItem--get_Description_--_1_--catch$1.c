/*
 * XREFs of _SystemSettings::DataModel::CopilotHWKeyAppItem::get_Description_::_1_::catch$1 @ 0x1802E0104
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006CF8C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItem::get_Description_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x3A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\copilothwkeyappitem.cpp",
                           a4);
  return 0LL;
}
