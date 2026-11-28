/*
 * XREFs of PciFpgaControlInit @ 0x140021354
 * Callers:
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlInit(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 + 984;
  *(_OWORD *)v1 = 0LL;
  *(_OWORD *)(v1 + 16) = 0LL;
  *(_QWORD *)(v1 + 32) = 0LL;
  KeInitializeEvent((PRKEVENT)v1, SynchronizationEvent, 1u);
}
