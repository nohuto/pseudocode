/*
 * XREFs of _IppReferencePath
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     IppAddBandwidthListenerUnderLock
 *     IppAddOrRemoveBandwidthListeners
 *     IppAllocatePathUnderLock
 *     IppCopyPacket
 *     IppFindPath
 *     IppFindPathFromPrimitiveIds
 *     IppFindPathUnderLock
 *     IppJoinPath
 *     IppProcessPhysicalInterfaceRequest
 *     IppUpdatePathNotification
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpSetDestinationEndpoint
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IppReferencePath(__int64 a1)
{
  unsigned __int64 result; // rax

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 88)) <= 1 )
  {
    __fastfail(0xEu);
  }
  result = 0x624DD2F1A9FBE77LL * (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  *(_DWORD *)(a1 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  return result;
}
