/*
 * XREFs of CarFreeCacheAwareReference
 * Callers:
 *     _InetDereferenceAf
 *     InetCleanupAf
 *     IppCleanupLocalAddress
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalAddress
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
