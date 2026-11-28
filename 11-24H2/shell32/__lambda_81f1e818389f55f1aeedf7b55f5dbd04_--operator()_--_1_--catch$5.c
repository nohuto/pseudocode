/*
 * XREFs of __lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()_::_1_::catch$5 @ 0x1805F4594
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_81f1e818389f55f1aeedf7b55f5dbd04_::operator()_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0x80,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    a4);
  return 0LL;
}
