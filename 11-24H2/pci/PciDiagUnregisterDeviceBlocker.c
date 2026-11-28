/*
 * XREFs of PciDiagUnregisterDeviceBlocker @ 0x1400139B0
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x140074140 (PciDiagRebuildSleepstudyTreeWorker.c)
 * Callees:
 *     SleepstudyHelperDestroyBlocker @ 0x140013A1C (SleepstudyHelperDestroyBlocker.c)
 */

void __fastcall PciDiagUnregisterDeviceBlocker(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 2144);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2144));
  v4 = *(_QWORD *)(a1 + 2160);
  *(_QWORD *)(a1 + 2160) = 0LL;
  KeReleaseSpinLock(v1, v3);
  if ( v4 )
    SleepstudyHelperDestroyBlocker(v4);
}
