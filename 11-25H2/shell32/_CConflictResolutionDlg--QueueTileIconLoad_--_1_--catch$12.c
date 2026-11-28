/*
 * XREFs of _CConflictResolutionDlg::QueueTileIconLoad_::_1_::catch$12 @ 0x1806072BB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18026C7C0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::QueueTileIconLoad_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x6FB,
                           (int)"shell\\shell32\\conflictresolutiondlg.cpp",
                           a4);
  return 0LL;
}
