/*
 * XREFs of _InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::catch$4 @ 0x1803BD795
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801556D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputDialMenuStateModel::AddFontIconEntryToCustomMenuSection_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0x165,
                           (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           a4);
  return 0LL;
}
