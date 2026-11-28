/*
 * XREFs of ?_Tidy@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800410D0
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180198C48 (--1-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffered.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027442C (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@0@@Z @ 0x18006C888 (--$_Destroy_range@V-$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@st.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Tidy(
        Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent **a1)
{
  Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>(v2);
    result = std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
