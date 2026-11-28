/*
 * XREFs of _CDesktopBrowser::OnDesktopControllerEnableChanged_::_1_::catch$0 @ 0x18060A7E4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CCF98 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::OnDesktopControllerEnableChanged_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x5EF,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    a4);
  return 0LL;
}
