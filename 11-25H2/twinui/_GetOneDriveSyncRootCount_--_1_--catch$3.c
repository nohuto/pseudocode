/*
 * XREFs of _GetOneDriveSyncRootCount_::_1_::catch$3 @ 0x1803BEE95
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011F808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetOneDriveSyncRootCount_::_1_::catch_3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x68,
    (int)"shell\\inc\\SyncRootUtils.h",
    a4);
  return 0LL;
}
