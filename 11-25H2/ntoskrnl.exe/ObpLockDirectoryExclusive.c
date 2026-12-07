/*
 * XREFs of ObpLockDirectoryExclusive
 * Callers:
 *     NtSetInformationObject
 *     ObCreateObjectTypeEx
 *     ObInitSystem
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall ObpLockDirectoryExclusive(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  struct _KTHREAD *CurrentThread; // rax
  char *result; // rax
  char *v5; // rbx

  *(_QWORD *)a1 = a2;
  v2 = (unsigned __int64 *)(a2 + 296);
  *(_BYTE *)(a1 + 21) = 1;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire(a2 + 296, 0LL, 0LL);
  v5 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v5 )
  {
    v5[10] = 1;
  }
  return result;
}
