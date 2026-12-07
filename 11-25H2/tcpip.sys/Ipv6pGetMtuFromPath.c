/*
 * XREFs of Ipv6pGetMtuFromPath
 * Callers:
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     Ipv6pPathMtuDiscoveryTimeout
 */

__int64 __fastcall Ipv6pGetMtuFromPath(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 112) >= *(_DWORD *)(a3 + 92) )
  {
    return *(unsigned int *)(a1 + 112);
  }
  if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 116) >= *(_DWORD *)(a2 + 444) )
  {
    Ipv6pPathMtuDiscoveryTimeout(a1, (__int64 *)a2, a3);
  }
  return *(unsigned int *)(a1 + 112);
}
