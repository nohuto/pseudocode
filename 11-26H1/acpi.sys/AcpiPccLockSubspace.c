/*
 * XREFs of AcpiPccLockSubspace
 * Callers:
 *     AcpiPccAcquireSubspaceCore
 *     AcpiPccCommandComplete
 *     AcpiPccEjectInterface
 *     AcpiPccExecuteCommandAsync
 *     AcpiPccPlatformInterruptServiceRoutineDpc
 *     ACPIPccProcessSci
 *     AcpiPccReleaseSubspace
 *     AcpiPccRingDoorbell
 * Callees:
 *     <none>
 */

void __fastcall AcpiPccLockSubspace(__int64 a1, KIRQL *a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      *a2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 800));
      *(_QWORD *)(a1 + 808) = KeGetCurrentThread();
    }
  }
}
