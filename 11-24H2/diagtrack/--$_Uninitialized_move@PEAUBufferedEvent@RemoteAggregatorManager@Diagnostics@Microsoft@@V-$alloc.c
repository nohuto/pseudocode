/*
 * XREFs of ??$_Uninitialized_move@PEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18022C774
 * Callers:
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x18022BF78 (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 *     ??$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18022C1C0 (--$_Emplace_reallocate@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vector@U.c)
 *     ??$_Reallocate@$0A@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18022C608 (--$_Reallocate@$0A@@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$al.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x180111CBC (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x18022C96C (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 */

Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>(
        a1,
        a3,
        v4);
      a3 = (Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *)((char *)a3 + 40);
      v4 = v5 + 40;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(a3, a3);
  return a3;
}
