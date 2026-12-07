/*
 * XREFs of RtlResetMemoryBlockLookaside
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlInitializeSListHead
 *     RtlReleaseSRWLockExclusive
 *     RtlResetMemoryZone
 */

NTSTATUS RtlResetMemoryBlockLookaside(PVOID MemoryBlockLookaside)
{
  unsigned int i; // ebx
  NTSTATUS v3; // ebx

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)MemoryBlockLookaside);
  for ( i = 0; i < *((_DWORD *)MemoryBlockLookaside + 10); ++i )
  {
    RtlInitializeSListHead((PSLIST_HEADER)MemoryBlockLookaside + 2 * i + 3);
  }
  v3 = RtlResetMemoryZone(*((PVOID *)MemoryBlockLookaside + 2));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)MemoryBlockLookaside);
  return v3;
}
