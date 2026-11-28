/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x14004E170
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x140045540 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AA90 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CB70 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DC90 (IppEnumerateInterfaceAddresses.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1400779E4 (IppGetAllUnicastAddressesOnHost.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140098AA0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppReconnectAddresses @ 0x140099664 (IppReconnectAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B628 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BAA4 (IppResetAllMulticastGroups.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009CF48 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D5718 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103BF4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x140107E24 (IppFillInterfaceInfo.c)
 *     IppUpdateZoneIndices @ 0x1401089D8 (IppUpdateZoneIndices.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1401170D0 (IpIpsProviderQueryAddressInformation.c)
 *     IppDisconnectInterface @ 0x1401283E0 (IppDisconnectInterface.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D3B0 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

PVOID *__fastcall IppEnumerateAdaptiveTableEntry(PVOID **a1, ULONG *DeleteCount)
{
  PVOID *RestartKey; // r8
  PVOID *result; // rax
  PVOID *v5; // rcx
  __int64 v6; // rsi
  unsigned int v7; // ebp
  PVOID *v8; // rdi

  RestartKey = (PVOID *)(DeleteCount + 2);
  if ( a1[1] )
  {
    result = (PVOID *)*RestartKey;
    if ( !*RestartKey )
      result = *a1;
    if ( result == (PVOID *)a1 )
    {
      result = 0LL;
      *RestartKey = 0LL;
    }
    else
    {
      *RestartKey = *result;
    }
  }
  else
  {
    v5 = *a1;
    v6 = *((unsigned int *)v5 + 20);
    v7 = *((_DWORD *)v5 + 22);
    result = (PVOID *)RtlEnumerateGenericTableLikeADirectory(
                        (PRTL_AVL_TABLE)v5,
                        0LL,
                        0LL,
                        1u,
                        RestartKey,
                        DeleteCount,
                        (char *)DeleteCount - v6 + 16);
    v8 = result;
    if ( result )
    {
      memmove(DeleteCount + 4, (char *)result + v6, v7);
      return v8 - 4;
    }
  }
  return result;
}
