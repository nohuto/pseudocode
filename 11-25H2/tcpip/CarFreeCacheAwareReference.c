/*
 * XREFs of CarFreeCacheAwareReference @ 0x140101008
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     IppDereferenceAddressPrimitive @ 0x1400C9F60 (IppDereferenceAddressPrimitive.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x14013EBEC (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
