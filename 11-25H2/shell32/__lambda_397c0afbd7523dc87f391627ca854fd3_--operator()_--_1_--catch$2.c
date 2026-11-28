/*
 * XREFs of __lambda_397c0afbd7523dc87f391627ca854fd3_::operator()_::_1_::catch$2 @ 0x18060AEBB
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_397c0afbd7523dc87f391627ca854fd3_::operator()_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x350,
    (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  return 0LL;
}
