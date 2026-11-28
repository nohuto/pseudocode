/*
 * XREFs of IppNotifyNeighborResolution @ 0x14012CE18
 * Callers:
 *     IppResolveNeighbor @ 0x14006C2E8 (IppResolveNeighbor.c)
 *     IppConfirmNeighborReachability @ 0x1400AB2F0 (IppConfirmNeighborReachability.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 *     IppNeighborTimeout @ 0x1401371C4 (IppNeighborTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectNeighborDiscoveryComplete @ 0x14003DBD8 (IppInspectNeighborDiscoveryComplete.c)
 *     IppReferenceNeighborEx @ 0x140043BE0 (IppReferenceNeighborEx.c)
 */

__int64 __fastcall IppNotifyNeighborResolution(__int64 a1)
{
  __int64 Pool2; // rdi
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = IppNotifyNeighborChangeAtPassive;
    IppReferenceNeighborEx(a1, 1);
    *(_QWORD *)(Pool2 + 16) = a1;
    result = NetioInsertWorkQueue(**(_QWORD **)(a1 + 8) + 80LL, Pool2);
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v3,
        L"neighbor resolution work item (IPNG)");
    result = IppInspectNeighborDiscoveryComplete(a1, 0);
  }
  *(_BYTE *)(a1 + 81) &= ~0x10u;
  return result;
}
