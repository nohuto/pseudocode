/*
 * XREFs of NtfsPostRemoveBlackboxRecord @ 0x14003C34C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x14001AD38 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsWaitOnIo @ 0x14001B720 (NtfsWaitOnIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPostRemoveBlackboxRecord(int a1)
{
  unsigned int v2; // edi
  _QWORD *PoolWithTag; // rbx
  char v4; // si
  _QWORD *v5; // rax

  v2 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x5846744Eu);
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    PoolWithTag[2] = 0LL;
    *((_DWORD *)PoolWithTag + 4) = a1;
    ExAcquireFastMutex(&FastMutex);
    v4 = 1;
    v5 = (_QWORD *)qword_140099EC8;
    if ( *(PVOID **)qword_140099EC8 != &P )
      __fastfail(3u);
    *PoolWithTag = &P;
    PoolWithTag[1] = v5;
    *v5 = PoolWithTag;
    qword_140099EC8 = (__int64)PoolWithTag;
    if ( !dword_140099ED0++ )
      ExQueueWorkItem(&stru_140099E30, DelayedWorkQueue);
  }
  else
  {
    v2 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x470918u);
    v4 = 0;
  }
  if ( v4 )
    ExReleaseFastMutex(&FastMutex);
  return v2;
}
