/*
 * XREFs of MiLockFileExtentsExclusive
 * Callers:
 *     MiDeleteFileExtentList
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *MiLockFileExtentsExclusive()
{
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v2; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  result = (char *)KeAbPreAcquire((__int64)&qword_140E2D918, 0LL, 0LL);
  v2 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D918, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(&qword_140E2D918, result, (__int64)&qword_140E2D918);
  }
  if ( v2 )
  {
    v2[10] = 1;
  }
  return result;
}
