/*
 * XREFs of SepAdtInitLsaDeadEventForNonPagedList
 * Callers:
 *     SepRmCommandServerThread
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

char __fastcall SepAdtInitLsaDeadEventForNonPagedList(__int64 a1)
{
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140E68048, &LockHandle);
  qword_140E68088 = a1;
  LOBYTE(a1) = qword_140E67FD0 != (_QWORD)&qword_140E67FD0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return a1;
}
