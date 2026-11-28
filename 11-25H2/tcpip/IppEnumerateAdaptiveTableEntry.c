/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x14004E210
 * Callers:
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x1400455E0 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppFindLinkLocalUnicastAddress @ 0x14004AB30 (IppFindLinkLocalUnicastAddress.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppEnumerateInterfaceAddresses @ 0x14004DD30 (IppEnumerateInterfaceAddresses.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x140077A24 (IppGetAllUnicastAddressesOnHost.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140098E60 (IppStopLinkLocalAddressConfiguration.c)
 *     IppReconnectAddresses @ 0x140099A24 (IppReconnectAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x14009B9E8 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x14009BE64 (IppResetAllMulticastGroups.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009D308 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1400D2638 (IppProcessMulticastDiscoveryQuery.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103E94 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1401080C4 (IppFillInterfaceInfo.c)
 *     IppUpdateZoneIndices @ 0x140108C78 (IppUpdateZoneIndices.c)
 *     IpIpsProviderQueryAddressInformation @ 0x140117370 (IpIpsProviderQueryAddressInformation.c)
 *     IppDisconnectInterface @ 0x140128680 (IppDisconnectInterface.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x14017D1A0 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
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
