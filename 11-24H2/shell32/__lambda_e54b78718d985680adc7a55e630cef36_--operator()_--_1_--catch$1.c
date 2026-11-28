/*
 * XREFs of __lambda_e54b78718d985680adc7a55e630cef36_::operator()_::_1_::catch$1 @ 0x1805F1950
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_e54b78718d985680adc7a55e630cef36_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x134,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\dvmenu.cpp",
    a4);
  return 0LL;
}
