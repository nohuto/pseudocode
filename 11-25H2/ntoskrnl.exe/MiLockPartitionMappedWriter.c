/*
 * XREFs of MiLockPartitionMappedWriter
 * Callers:
 *     MiAllocateMappedWriterMdls
 *     MiDeleteMappedMdls
 *     MiMappedPageWriter
 *     MiWriteComplete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall MiLockPartitionMappedWriter(__int64 a1, struct _KTHREAD *a2)
{
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  --a2->SpecialApcDisable;
  v2 = (unsigned __int64 *)(a1 + 656);
  result = (char *)KeAbPreAcquire(a1 + 656, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
