/*
 * XREFs of __lambda_744280c6ae844e7dec77c0819aa49907_::operator()_::_1_::catch$5 @ 0x1806028FF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_744280c6ae844e7dec77c0819aa49907_::operator()_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0xFA,
    (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
    a4);
  return 0LL;
}
