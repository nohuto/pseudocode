/*
 * XREFs of _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::catch$62
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::catch_62(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 760),
    (void *)0xF62,
    (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
    a4);
  return 0LL;
}
