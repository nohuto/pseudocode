/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$12 @ 0x1803625FB
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180153A30 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch_12(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 144),
    *(const struct wil::ResultException **)(a2 + 32));
  return 0LL;
}
