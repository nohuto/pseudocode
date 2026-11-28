/*
 * XREFs of Ipv6pGetMtuFromPath @ 0x1400EE880
 * Callers:
 *     Ipv6pFragmentPacketHelper @ 0x14013BC20 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 */

__int64 __fastcall Ipv6pGetMtuFromPath(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 112) >= *(_DWORD *)(a3 + 92) )
    return *(unsigned int *)(a1 + 112);
  if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 116) >= *(_DWORD *)(a2 + 444) )
    Ipv6pPathMtuDiscoveryTimeout(a1, a2);
  return *(unsigned int *)(a1 + 112);
}
