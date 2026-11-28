/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor$0 @ 0x180354EF3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180144500 (--1-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::vector<Microsoft::Diagnostics::StorageBufferType>::~vector<Microsoft::Diagnostics::StorageBufferType>(*(_QWORD *)(a2 + 120));
  }
}
