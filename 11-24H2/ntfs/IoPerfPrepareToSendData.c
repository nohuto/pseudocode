/*
 * XREFs of IoPerfPrepareToSendData @ 0x14019EFA0
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     ?IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z @ 0x14012FE94 (-IoPerfInitializeSummaryData@@YAEPEAU_IO_PERF_SUMMARY_DATA@@W4_POOL_TYPE@@@Z.c)
 *     IoPerfCleanupPeriodicData @ 0x14019ED5C (IoPerfCleanupPeriodicData.c)
 */

char __fastcall IoPerfPrepareToSendData(POOL_TYPE a1)
{
  ULONG v1; // ebp
  unsigned int v2; // ebx
  ULONGLONG UnbiasedInterruptTime; // rdi
  char v5; // dl
  char v6; // cl
  char v7; // al
  PVOID PoolWithTag; // rax
  __int64 v10; // r9
  __int64 v11; // rdx

  v1 = Tag;
  v2 = 0;
  if ( byte_140098AE2 )
    return 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( byte_140098C19 && UnbiasedInterruptTime - qword_140098BF8 >= qword_140098BF0 )
  {
    v5 = 1;
    byte_140098C18 = 1;
  }
  else
  {
    v5 = 0;
    byte_140098C18 = 0;
  }
  if ( UnbiasedInterruptTime - qword_140098C38 >= qword_140098C30 && byte_140098C59 )
  {
    v6 = 1;
    byte_140098C58 = 1;
  }
  else
  {
    v6 = 0;
    byte_140098C58 = 0;
  }
  if ( byte_140098C99 && UnbiasedInterruptTime - qword_140098C78 >= qword_140098C70 )
  {
    v7 = 1;
    byte_140098C98 = 1;
  }
  else
  {
    v7 = 0;
    byte_140098C98 = 0;
  }
  if ( !v5 && !v6 && !v7 )
    return 0;
  IoPerfSummaryContext = (__int64)ExAllocatePoolWithTag(a1, (unsigned int)NumberOfBytes, v1);
  PoolWithTag = ExAllocatePoolWithTag(a1, 8LL * (unsigned __int16)dword_140098A98, v1);
  qword_140098BC8 = (__int64)PoolWithTag;
  if ( !IoPerfSummaryContext
    || !PoolWithTag
    || byte_140098C18 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098BE0, a1)
    || byte_140098C58 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098C20, a1)
    || byte_140098C98 && !IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&qword_140098C60, a1) )
  {
    IoPerfCleanupPeriodicData();
    return 0;
  }
  if ( byte_140098C18 )
    qword_140098BF8 = UnbiasedInterruptTime;
  if ( byte_140098C58 )
    qword_140098C38 = UnbiasedInterruptTime;
  if ( byte_140098C98 )
    qword_140098C78 = UnbiasedInterruptTime;
  v10 = IoPerfSummaryContext;
  if ( (_WORD)dword_140098A98 )
  {
    do
    {
      v11 = v2++;
      *(_QWORD *)(qword_140098BC8 + 8 * v11) = v10;
      v10 += *(unsigned int *)(IoPerfGlobalContext + 48 * v11 + 12);
    }
    while ( v2 < (unsigned __int16)dword_140098A98 );
  }
  return 1;
}
