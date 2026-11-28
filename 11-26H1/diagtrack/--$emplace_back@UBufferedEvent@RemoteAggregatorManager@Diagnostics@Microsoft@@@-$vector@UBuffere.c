/*
 * XREFs of ??$emplace_back@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180273F90
 * Callers:
 *     ?SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004E978 (-SendWatchdogPokes@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801B4B68 (--$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@U.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::emplace_back<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rdx

  v2 = a1[1];
  if ( v2 == a1[2] )
    return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
             a1,
             a1[1],
             a2);
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)v2 = *(_QWORD *)a2;
  *(_QWORD *)(v2 + 8) = *(_QWORD *)(a2 + 8);
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(v2 + 16) = v3;
  *(_DWORD *)(v2 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v2 + 28) = *(_DWORD *)(a2 + 28);
  *(_BYTE *)(v2 + 32) = *(_BYTE *)(a2 + 32);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)(a2 + 32) = 0;
  v4 = a1[1];
  a1[1] = v4 + 40;
  return (_QWORD *)v4;
}
