/*
 * XREFs of ?deallocate@?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAAXQEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@_K@Z @ 0x18013CA68
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent_std::allocator_Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent___::_Reallocate_0__::_1_::catch$0 @ 0x18036B480 (_std--vector_Microsoft--Diagnostics--RemoteAggregatorManager--BufferedEvent_std--al_ea_18036B480.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(40 * a3));
}
