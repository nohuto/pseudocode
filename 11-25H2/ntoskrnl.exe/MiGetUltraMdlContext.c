/*
 * XREFs of MiGetUltraMdlContext
 * Callers:
 *     MmMapMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteUltraMapContext
 *     MiInitializePageColorBase
 *     MiReleaseSpinLockExclusive
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY MiGetUltraMdlContext()
{
  __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  unsigned int i; // esi
  PSLIST_ENTRY result; // rax
  PVOID Pool; // rdi
  unsigned __int8 CurrentIrql; // si
  int v6; // ebx
  KIRQL v7; // si
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v0 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v1 = __rdtsc() >> 4;
  for ( i = 0; i < 8; ++i )
  {
    v1 &= 7u;
    result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(qword_140E361A8 + ((v1 + 8 * v0) << 6)));
    if ( result )
    {
      return result;
    }
    LOBYTE(v1) = v1 + 1;
  }
  if ( (unsigned int)dword_140E361A0 >= 0x80 )
  {
    return 0LL;
  }
  Pool = MiAllocatePool(0x40uLL, 0x28uLL, 1834314061);
  if ( !Pool )
  {
    return 0LL;
  }
  MiInitializePageColorBase(0LL, 3, v0 + 1, (__int64)&v8);
  CurrentIrql = KeGetCurrentIrql();
  if ( !(unsigned int)MiCreateUltraThreadContextHelper((__int64)Pool + 8, 3u, (__int64)&v8, 0) )
  {
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  v6 = 0;
  if ( CurrentIrql == 2 )
  {
    v7 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36160);
  }
  else
  {
    v7 = ExAcquireSpinLockExclusive(&dword_140E36160);
  }
  if ( (unsigned int)dword_140E361A0 >= 0x80 )
  {
    v6 = 1;
  }
  else
  {
    ++dword_140E361A0;
  }
  MiReleaseSpinLockExclusive(&dword_140E36160, v7);
  if ( v6 )
  {
    MiDeleteUltraMapContext((__int64)Pool + 8, 3);
    ExFreePoolWithTag(Pool, 0);
    return 0LL;
  }
  return (PSLIST_ENTRY)Pool;
}
