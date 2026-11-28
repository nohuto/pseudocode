/*
 * XREFs of ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x180182390
 * Callers:
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18012CF90 (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@1.c)
 *     ??$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU2345@AEAU2345@@Z @ 0x18022BF78 (--$_Emplace_reallocate@AEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@-$vecto.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BA8 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
JsonBuilder *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    a3);
  return JsonBuilder::JsonBuilder((JsonBuilder *)(v3 + 16), (const struct JsonBuilder *)(v4 + 16));
}
