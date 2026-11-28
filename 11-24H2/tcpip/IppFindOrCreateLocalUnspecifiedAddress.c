/*
 * XREFs of IppFindOrCreateLocalUnspecifiedAddress @ 0x1400DBAC4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x140049F80 (IppParseAncillaryDataForSourceAndInterface.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A660 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendDirect @ 0x1400DAD3C (IppSendDirect.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalUnspecifiedAddress(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  _DWORD *LocalAddress; // rax

  v2 = 0;
  if ( !a1[86] )
  {
    LocalAddress = IppCreateLocalAddress(
                     *(_QWORD *)(*a1 + 40LL),
                     (IN_ADDR *)&in6addr_any,
                     1u,
                     a1,
                     17,
                     -1,
                     -1,
                     8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL),
                     0LL,
                     1,
                     0);
    a1[86] = LocalAddress;
    if ( LocalAddress )
      LocalAddress[26] = 4;
  }
  v5 = a1[86];
  if ( v5 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 32), 1);
    *a2 = a1[86];
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
