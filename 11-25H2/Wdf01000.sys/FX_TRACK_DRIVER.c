/*
 * XREFs of FX_TRACK_DRIVER
 * Callers:
 *     ?Dispatch@FxWmiIrpHandler@@UEAAJPEAU_IRP@@@Z
 *     ?WorkItemHandler@FxInterrupt@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall FX_TRACK_DRIVER(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  if ( FxDriverGlobals->FxTrackDriverForMiniDumpLog )
  {
    *(_QWORD *)((unsigned int)(unk_1400C8040 * HIDWORD(KeGetPcr()[1].LockArray)) + unk_1400C8030) = FxDriverGlobals;
  }
}
