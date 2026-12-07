/*
 * XREFs of PsCaptureExceptionPort
 * Callers:
 *     ExpRaiseHardError
 *     PspExitThread
 *     PspFreezeProcessWorker
 * Callees:
 *     PspLockProcessShared
 *     PspUnlockProcessShared
 *     PsReferenceSiloContext
 */

void *__fastcall PsCaptureExceptionPort(__int64 a1)
{
  void *v1; // rdi
  struct _KTHREAD *CurrentThread; // rbx

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 576) )
  {
    CurrentThread = KeGetCurrentThread();
    PspLockProcessShared(a1, (__int64)CurrentThread);
    v1 = (void *)(*(_QWORD *)(a1 + 576) & 0xFFFFFFFFFFFFFFF8uLL);
    PsReferenceSiloContext(v1);
    PspUnlockProcessShared(a1, (__int64)CurrentThread);
  }
  return v1;
}
