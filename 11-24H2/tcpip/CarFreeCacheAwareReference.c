/*
 * XREFs of CarFreeCacheAwareReference @ 0x140100D68
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CDD10 (IppDereferenceAddressPrimitive.c)
 *     IppCleanupLocalAddress @ 0x1400F3AD0 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x14013EA5C (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *P)
{
  ExFreePoolWithTag(P[1], 0);
  ExFreePoolWithTag(P, 0);
}
