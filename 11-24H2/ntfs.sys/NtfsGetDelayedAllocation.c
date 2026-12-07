/*
 * XREFs of NtfsGetDelayedAllocation
 * Callers:
 *     NtfsAddDelayedAllocation
 * Callees:
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char *__fastcall NtfsGetDelayedAllocation(_LIST_ENTRY *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromLookasideListEx(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1219Cu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741670, 0, 0, 74140LL);
    JUMPOUT(0x1402D94F9LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)v3, PoolType, 1u);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(v3 + 40), PoolType, 1u);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
