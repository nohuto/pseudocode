/*
 * XREFs of _CRunDlg::OKPushed_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CRunDlg::OKPushed_::_1_::catch_12(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1688),
    (void *)0x37A,
    (__int64)"shell\\shell32\\rundlg.cpp",
    a4);
  return 0LL;
}
