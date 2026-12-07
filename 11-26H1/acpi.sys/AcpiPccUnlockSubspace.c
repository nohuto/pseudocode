/*
 * XREFs of AcpiPccUnlockSubspace
 * Callers:
 *     AcpiPccAcquireSubspaceCore
 *     AcpiPccCallbackDpc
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

void __fastcall AcpiPccUnlockSubspace(__int64 a1, KIRQL a2)
{
  if ( a1 )
  {
    *(_QWORD *)(a1 + 808) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 800), a2);
  }
}
