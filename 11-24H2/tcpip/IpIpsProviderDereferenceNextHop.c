/*
 * XREFs of IpIpsProviderDereferenceNextHop @ 0x1401084D0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 */

void __fastcall IpIpsProviderDereferenceNextHop(__int64 a1, volatile signed __int64 *a2)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
  if ( *(_DWORD *)a2 == 1634496585 )
  {
    IppDereferenceLocalAddress((__int64)a2);
  }
  else if ( *(_DWORD *)a2 == 1701736521 )
  {
    IppDereferenceNeighbor(a2);
  }
}
