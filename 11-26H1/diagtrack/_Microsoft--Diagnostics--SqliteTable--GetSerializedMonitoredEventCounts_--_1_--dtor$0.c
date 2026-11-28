/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor$0 @ 0x1803750E2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ @ 0x18011754C (--1-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteTable::GetSerializedMonitoredEventCounts_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::vector<enum gsl::byte>::~vector<enum gsl::byte>(*(_QWORD *)(a2 + 120));
  }
  return result;
}
