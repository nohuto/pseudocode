/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18012C350
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010FF10 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E3C4 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x180182230 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  unsigned __int64 result; // rax

  v4 = a1 + 1344;
  v6 = *(_QWORD *)(a1 + 1352);
  result = *(unsigned int *)(a1 + 900);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((v6 - *(_QWORD *)(a1 + 1344)) >> 3) >= result )
  {
    if ( !*(_BYTE *)(a1 + 1384) )
      ++*a4;
    ++*a3;
    *(_BYTE *)(a1 + 1384) = 1;
  }
  else if ( v6 == *(_QWORD *)(a1 + 1360) )
  {
    return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
             a1 + 1344,
             v6,
             a2);
  }
  else
  {
    result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
               a1,
               v6,
               a2);
    *(_QWORD *)(v4 + 8) += 40LL;
  }
  return result;
}
