/*
 * XREFs of _FolderOptionsDlgProc_::_1_::catch$52 @ 0x1805F3A19
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180127D68 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall FolderOptionsDlgProc_::_1_::catch_52(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1448),
    (void *)0x25E,
    (int)"shell\\shell32\\unicpp\\options.cpp",
    a4);
  return 0LL;
}
