/*
 * XREFs of FsRtlNotifyInitializeSync
 * Callers:
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChangeLiteEx
 * Callees:
 *     ExAllocatePool2
 *     KeInitializeEvent
 */

void __stdcall FsRtlNotifyInitializeSync(PNOTIFY_SYNC *NotifySync)
{
  _KEVENT *Pool2; // rbx

  *NotifySync = 0LL;
  Pool2 = (_KEVENT *)ExAllocatePool2(
                       POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                       0x48uLL,
                       'NrSF');
  Pool2->Header.WaitListHead.Flink = 0LL;
  LODWORD(Pool2->Header.WaitListHead.Blink) = 0;
  Pool2->Header.LockNV = 1;
  KeInitializeEvent(Pool2 + 1, SynchronizationEvent, 0);
  Pool2[2].Header.WaitListHead.Flink = 0LL;
  LODWORD(Pool2[2].Header.WaitListHead.Blink) = 0;
  *NotifySync = (PNOTIFY_SYNC)Pool2;
}
