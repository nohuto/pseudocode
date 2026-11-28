/*
 * XREFs of ExpressDestroyRootComplex @ 0x14006517C
 * Callers:
 *     PciDestroyRootBus @ 0x140030E48 (PciDestroyRootBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyRootComplex(char *P)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(P + 32, Executive, 0, 0, 0LL);
  KeSetEvent((PRKEVENT)(P + 32), 0, 0);
  KeLeaveCriticalRegion();
  ExFreePoolWithTag(P, 0x42696350u);
}
