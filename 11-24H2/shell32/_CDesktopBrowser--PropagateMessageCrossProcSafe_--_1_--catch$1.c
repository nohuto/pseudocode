/*
 * XREFs of _CDesktopBrowser::PropagateMessageCrossProcSafe_::_1_::catch$1 @ 0x1805EBB06
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::PropagateMessageCrossProcSafe_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0xD99,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    a4);
  return 0LL;
}
