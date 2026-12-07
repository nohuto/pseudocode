/*
 * XREFs of IppEnumerateAdaptiveTableEntry
 * Callers:
 *     IpIpsProviderQueryAddressInformation
 *     IppDisconnectInterface
 *     IppEnumerateInterfaceAddresses
 *     IppEphemeralLoopbackAddressSetTimeout
 *     IppFillInterfaceInfo
 *     IppFindLinkLocalUnicastAddress
 *     IppGarbageCollectLoopbackAddressSet
 *     IppGetAllUnicastAddressesOnHost
 *     IppGetNextAddress
 *     IppProcessMulticastDiscoveryQuery
 *     IppReconnectAddresses
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppResetAllMulticastGroups
 *     IppStopLinkLocalAddressConfiguration
 *     IppUnAddressInterfaceUnderLock
 *     IppUpdateZoneIndices
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     memmove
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
    {
      result = *a1;
    }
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
