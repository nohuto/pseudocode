/*
 * XREFs of Ipv4pStartAddressManager @ 0x1401934D0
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
