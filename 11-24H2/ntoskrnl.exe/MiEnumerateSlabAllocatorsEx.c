/*
 * XREFs of MiEnumerateSlabAllocatorsEx
 * Callers:
 *     MiChangeSlabIdentitiesDpc
 *     MiDefragmentAllSlabAllocators
 *     MiDefragmentSlabWorker
 *     MiDeletePartitionSlabState
 *     MiDeletePendingSlabIdentities
 *     MiDemoteSlabEntriesDpc
 *     MiDetermineDefragmentSlabIdentity
 *     MiEstablishDefragSlabEntries
 *     MiFindDefragmentSlabEntries
 *     MiInitNucleus
 *     MiLockUnlockSlabContextsForDefrag
 *     MiLogPeriodicTelemetry
 *     MiUpdateSlabContextSlabSize
 *     MmUpdateSlabRangeType
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall MiEnumerateSlabAllocatorsEx(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v6; // r15d
  unsigned __int64 v8; // rsi
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbp

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  if ( a5 != 9 )
  {
    v6 = a5;
  }
  if ( a4 == -1 )
  {
    v8 = v5 + 57216LL * (unsigned __int16)KeNumberNodes;
  }
  else
  {
    v5 += 57216LL * a4;
    v8 = v5 + 57216;
  }
LABEL_5:
  if ( v5 >= v8 )
  {
    return 0LL;
  }
  v9 = 2088LL;
  v10 = v5 + 232LL * v6 + 15696;
  if ( a5 != 9 )
  {
    v9 = 232LL;
  }
  v11 = v10 + v9;
  while ( 1 )
  {
    if ( v10 >= v11 )
    {
      v5 += 57216LL;
      goto LABEL_5;
    }
    if ( (unsigned int)guard_dispatch_icall_no_overrides(a1) )
    {
      return 1LL;
    }
    v10 += 232LL;
  }
}
