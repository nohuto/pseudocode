/*
 * XREFs of Ipv6pPathMtuTimeoutFired @ 0x1400F3BF0
 * Callers:
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x140197A10 (Ipv6pPathMtuDiscoveryTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall Ipv6pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(a1 + 112) < *(_DWORD *)(a3 + 92)
      && (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 116) >= *(_DWORD *)(a2 + 444);
}
