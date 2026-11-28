/*
 * XREFs of PciFpgaControlLogBusScanCount @ 0x1400142C4
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciFpgaControlLogBusScanCount(struct _KEVENT *a1, char a2)
{
  volatile int Lock; // eax
  int v5; // edx
  int v6; // eax

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&a1[41], Executive, 0, 0, 0LL);
  Lock = a1[42].Header.Lock;
  v5 = Lock - 1;
  v6 = Lock + 1;
  if ( !a2 )
    v6 = v5;
  a1[42].Header.LockNV = v6;
  KeSetEvent(a1 + 41, 0, 0);
  KeLeaveCriticalRegion();
}
