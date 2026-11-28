/*
 * XREFs of _IppReferencePath @ 0x14001EEB4
 * Callers:
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppCopyPacket @ 0x14001E270 (IppCopyPacket.c)
 *     IppAddBandwidthListenerUnderLock @ 0x14001E7C0 (IppAddBandwidthListenerUnderLock.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x14001E870 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpSetDestinationEndpoint @ 0x14001FF50 (UdpSetDestinationEndpoint.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x140020800 (IppAddOrRemoveBandwidthListeners.c)
 *     IppFindPathUnderLock @ 0x140022B70 (IppFindPathUnderLock.c)
 *     IppFindPathFromPrimitiveIds @ 0x14004A4D0 (IppFindPathFromPrimitiveIds.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1400DC224 (IppProcessPhysicalInterfaceRequest.c)
 *     IppAllocatePathUnderLock @ 0x1400F1C78 (IppAllocatePathUnderLock.c)
 *     IppUpdatePathNotification @ 0x14011D5E0 (IppUpdatePathNotification.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppReferencePath(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 88)) <= 1 )
    __fastfail(0xEu);
  result = 0x624DD2F1A9FBE77LL * (MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  *(_DWORD *)(a1 + 104) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return result;
}
