/*
 * XREFs of ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18003FFD4
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ECE40 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18006C888 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *__fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear(
        __int64 a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *result; // rax

  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(*(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1);
    result = *(Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **)a1;
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  }
  return result;
}
