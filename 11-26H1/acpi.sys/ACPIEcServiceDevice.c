/*
 * XREFs of ACPIEcServiceDevice
 * Callers:
 *     AcpiEcCommonDpcHandler
 *     ACPIEcOpRegionHandler
 *     ACPIEcQueueEcIrp
 *     ACPIEcWatchdogDpc
 * Callees:
 *     ACPIEcLogAction
 *     ACPIEcMaskInterrupt
 *     ACPIEcServiceIoLoop
 *     ACPIEcUnloadPending
 *     ACPIEcUnmaskInterrupt
 */

void __fastcall ACPIEcServiceDevice(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  bool v4; // zf
  KIRQL v5; // si

  if ( *(_BYTE *)(a1 + 121) <= 1u )
  {
    v2 = (KSPIN_LOCK *)(a1 + 88);
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
    v4 = *(_BYTE *)(a1 + 465) == 0;
    v5 = v3;
    *(_BYTE *)(a1 + 466) = 1;
    if ( v4 )
    {
      v4 = *(_BYTE *)(a1 + 467) == 0;
      *(_BYTE *)(a1 + 465) = 1;
      if ( !v4 )
      {
        *(_BYTE *)(a1 + 467) = 0;
        ACPIEcLogAction(a1, 0x60u, 0, 0LL);
        ACPIEcMaskInterrupt(a1);
      }
      while ( *(_BYTE *)(a1 + 466) )
      {
        *(_BYTE *)(a1 + 466) = 0;
        KeReleaseSpinLock(v2, v5);
        ACPIEcServiceIoLoop(a1);
        v5 = KeAcquireSpinLockRaiseToDpc(v2);
      }
      v4 = *(_BYTE *)(a1 + 121) == 0;
      *(_BYTE *)(a1 + 465) = 0;
      if ( !v4 )
      {
        ACPIEcUnloadPending((_BYTE *)a1);
      }
      if ( !*(_BYTE *)(a1 + 467) )
      {
        *(_BYTE *)(a1 + 467) = 1;
        ACPIEcLogAction(a1, 0x70u, 0, 0LL);
        ACPIEcUnmaskInterrupt(a1);
      }
    }
    KeReleaseSpinLock(v2, v5);
  }
}
