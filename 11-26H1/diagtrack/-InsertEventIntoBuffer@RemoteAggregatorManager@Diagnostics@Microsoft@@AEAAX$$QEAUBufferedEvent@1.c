/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x18016AC98
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  unsigned __int64 result; // rax

  result = *(unsigned int *)(a1 + 1140);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 1928) - *(_QWORD *)(a1 + 1920)) >> 3) < result )
    return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::emplace_back<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
             a1 + 1920,
             a2);
  if ( !*(_BYTE *)(a1 + 1960) )
    ++*a4;
  ++*a3;
  *(_BYTE *)(a1 + 1960) = 1;
  return result;
}
