/*
 * XREFs of __lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator()_::_1_::catch$2 @ 0x18060B6CF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_ba72c60b63a5ea888d10a2f972abac9d_::operator()_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x9B,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    a4);
  return 0LL;
}
