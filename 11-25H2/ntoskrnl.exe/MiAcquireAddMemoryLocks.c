/*
 * XREFs of MiAcquireAddMemoryLocks
 * Callers:
 *     MiAddPhysicalMemory
 *     MiRemovePhysicalMemory
 * Callees:
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 */

char *__fastcall MiAcquireAddMemoryLocks(__int64 a1)
{
  char *result; // rax

  *(_BYTE *)(a1 + 44) = 1;
  MiLockDynamicMemoryExclusive(*(_QWORD *)(a1 + 48), (__int64)KeGetCurrentThread());
  result = (char *)&MiSystemPartition;
  if ( *(ULONG **)(a1 + 48) != &MiSystemPartition )
  {
    return MiLockDynamicMemoryNestedExclusive();
  }
  return result;
}
