/*
 * XREFs of Ipv4pPathMtuTimeoutFired @ 0x1400EA5E0
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1400219A0 (Ipv4pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ipv4pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  bool result; // al
  unsigned int v4; // r9d

  result = 0;
  if ( *(_DWORD *)(a1 + 112) < *(_DWORD *)(a3 + 92) )
  {
    v4 = (*(_BYTE *)(a1 + 40) & 8) != 0 ? *(_DWORD *)(a2 + 444) : 240;
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 116) >= v4 )
      return 1;
  }
  return result;
}
