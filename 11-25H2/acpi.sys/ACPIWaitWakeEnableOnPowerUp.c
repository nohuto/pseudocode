/*
 * XREFs of ACPIWaitWakeEnableOnPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIWakeEnableDisablePciDevice
 */

void __fastcall ACPIWaitWakeEnableOnPowerUp(__int64 a1, void (__fastcall **a2)(__int64, _QWORD), int a3)
{
  KIRQL v6; // al
  char *v7; // rbx
  KIRQL v8; // bp

  a2[1](a1, *a2);
  if ( a3 >= 0 )
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
    v7 = *(char **)AcpiPowerWaitWakeList;
    v8 = v6;
    while ( v7 != AcpiPowerWaitWakeList )
    {
      if ( *((_QWORD *)v7 + 5) == a1 )
      {
        ACPIWakeEnableDisablePciDevice(a1, 1);
      }
      v7 = *(char **)v7;
    }
    KeReleaseSpinLock(&AcpiPowerLock, v8);
  }
  ExFreePoolWithTag(a2, 'PpcA');
}
