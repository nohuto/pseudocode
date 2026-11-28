/*
 * XREFs of _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Reallocate_0__::_1_::catch$0 @ 0x18036CB9E
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K@Z @ 0x18013D6A8 (-deallocate@-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Reallocate_0__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(
    a1,
    *(char **)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}
