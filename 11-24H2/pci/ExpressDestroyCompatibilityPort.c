/*
 * XREFs of ExpressDestroyCompatibilityPort @ 0x14002A3B0
 * Callers:
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x140083EF4 (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
    *(_QWORD *)(v1 + 208) = 0LL;
  ExFreePoolWithTag(a1, 0x42696350u);
}
