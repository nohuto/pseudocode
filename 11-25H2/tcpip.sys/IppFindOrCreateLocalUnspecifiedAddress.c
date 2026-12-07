/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface
 *     IppSendDirect
 *     MldpCreateMulticastDiscoveryReport
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  _DWORD *LocalAddress; // rax

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 688) )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*(_QWORD *)a1 + 40LL),
                     (IN_ADDR *)&in6addr_any,
                     1,
                     (volatile signed __int64 *)a1,
                     17,
                     -1,
                     -1,
                     8
                   * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    *(_QWORD *)(a1 + 688) = LocalAddress;
    if ( LocalAddress )
    {
      LocalAddress[26] = 4;
    }
  }
  v5 = *(_QWORD *)(a1 + 688);
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    *a2 = *(_QWORD *)(a1 + 688);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
