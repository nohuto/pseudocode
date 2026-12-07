/*
 * XREFs of ExpressDestroyCompatibilityPort
 * Callers:
 *     ExpressInitializeNewCompatibilityPort
 *     PciDestroyDevice
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

void __fastcall ExpressDestroyCompatibilityPort(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = a1[1];
  if ( v1 )
  {
    *(_QWORD *)(v1 + 208) = 0LL;
  }
  ExFreePoolWithTag(a1, 'BicP');
}
