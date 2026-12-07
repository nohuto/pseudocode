/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::catch$38
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::catch_38(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1080),
                            (void *)0xDC,
                            (__int64)"shell\\shell32\\pinnedlist.cpp",
                            a4);
  return 0LL;
}
