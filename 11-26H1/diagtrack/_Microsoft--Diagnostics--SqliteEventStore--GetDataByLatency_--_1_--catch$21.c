/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$21 @ 0x1803711AF
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x1801A45BC (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch_21(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 256),
    *(const struct wil::ResultException **)(a2 + 56));
  *(_BYTE *)(*(_QWORD *)(a2 + 264) + 136LL) = 0;
  return 0LL;
}
