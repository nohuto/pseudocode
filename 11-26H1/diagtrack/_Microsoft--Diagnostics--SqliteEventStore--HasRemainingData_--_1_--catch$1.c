/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$1 @ 0x18036F42A
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x1801A45BC (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch_1(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 80),
    *(const struct wil::ResultException **)(a2 + 32));
  return 0LL;
}
