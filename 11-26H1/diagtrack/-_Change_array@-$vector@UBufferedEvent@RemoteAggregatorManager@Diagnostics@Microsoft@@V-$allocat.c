/*
 * XREFs of ?_Change_array@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K1@Z @ 0x18006C8C0
 * Callers:
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x18007FFC8 (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 *     ??$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801B4B68 (--$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ??$_Reallocate@$0A@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x180273E74 (--$_Reallocate@$0A@@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$al.c)
 * Callees:
 *     ??1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C96C (--1BufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Change_array(
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **a1,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v4; // rbx
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v9; // rsi
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent::~BufferedEvent(v4);
      v4 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)v4 + 40);
    }
    std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = a2;
  result = 5 * a4;
  a1[1] = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)a2 + 40 * a3);
  a1[2] = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)a2 + 40 * a4);
  return result;
}
