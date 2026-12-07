/*
 * XREFs of Ipv4pStartAddressManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pStartAddressManager(__int64 a1)
{
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x1000u);
  return 0LL;
}
