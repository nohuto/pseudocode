/*
 * XREFs of _Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor$0 @ 0x1803710C8
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117500 (--1ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::GetDeserializedMonitoredEventMap_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    Microsoft::Diagnostics::ReentrancyInfo::~ReentrancyInfo(*(Microsoft::Diagnostics::ReentrancyInfo **)(a2 + 80));
  }
}
