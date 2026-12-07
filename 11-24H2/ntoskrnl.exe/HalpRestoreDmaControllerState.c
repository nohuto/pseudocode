/*
 * XREFs of HalpRestoreDmaControllerState
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMiscIsLegacyPcType
 *     HalpRestoreLegacyDmaControllerState
 */

void HalpRestoreDmaControllerState()
{
  __int64 i; // rbx
  __int64 v1; // rcx

  for ( i = HalpDmaControllers; (__int64 *)i != &HalpDmaControllers; i = *(_QWORD *)i )
  {
    v1 = *(_QWORD *)(i + 64);
    *(_BYTE *)(i + 216) = 1;
    guard_dispatch_icall_no_overrides(v1);
  }
  if ( HalpMiscIsLegacyPcType() )
  {
    HalpRestoreLegacyDmaControllerState();
  }
}
