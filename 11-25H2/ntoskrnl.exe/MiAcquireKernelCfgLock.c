/*
 * XREFs of MiAcquireKernelCfgLock
 * Callers:
 *     MiAllocateKernelCfgBitmapPageTables
 *     MiMarkKernelImageCfgBits
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *MiAcquireKernelCfgLock()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&qword_140E2D9A0, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D9A0, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&qword_140E2D9A0, result, (__int64)&qword_140E2D9A0);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
