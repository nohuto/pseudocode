/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::catch$61
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::catch_61(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 200) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1256),
                            (void *)0x2CB,
                            (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
                            a4);
  return 0LL;
}
