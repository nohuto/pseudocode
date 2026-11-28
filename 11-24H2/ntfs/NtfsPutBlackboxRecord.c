/*
 * XREFs of NtfsPutBlackboxRecord @ 0x1402860E0
 * Callers:
 *     NtfsBlackboxRecordWorker @ 0x140285FF0 (NtfsBlackboxRecordWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocBlackboxRegion @ 0x1400E3CC4 (NtfsAllocBlackboxRegion.c)
 *     NtfsFreeBlackboxRegion @ 0x1400E3EDC (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x1400E4194 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsPutBlackboxRecord(__int64 a1)
{
  _WORD *v2; // r15
  unsigned __int16 v3; // r12
  char v4; // r14
  _OWORD *PoolWithTag; // rbx
  int v6; // edi
  unsigned __int16 v7; // r13
  _QWORD *v8; // rax
  unsigned __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v11; // [rsp+68h] [rbp+10h] BYREF

  v2 = (_WORD *)(a1 + 64);
  v3 = *(_WORD *)(a1 + 60);
  v11 = *(_WORD *)(a1 + 56);
  v10 = *(_WORD *)(a1 + 58);
  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x5846744Eu);
  if ( PoolWithTag )
  {
    if ( *(_DWORD *)(a1 + 20) != 1 )
    {
      *(_QWORD *)v2 = 0LL;
      v2[1] = v3;
      *v2 = *(_WORD *)(a1 + 20);
      v6 = NtfsAllocBlackboxRegion((__int64)v2, &v11, &v10);
      if ( v6 < 0 )
        goto LABEL_12;
      v4 = 1;
    }
    v7 = v11;
    v6 = NtfsWriteBlackboxRegion(v2, v3, v11);
    if ( v6 >= 0 )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)(a1 + 16);
      *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(a1 + 20);
      *((_WORD *)PoolWithTag + 12) = v7;
      *((_WORD *)PoolWithTag + 13) = v10;
      *((_WORD *)PoolWithTag + 14) = v3;
      ExAcquireFastMutex(&FastMutex);
      v8 = (_QWORD *)qword_140099EB8;
      if ( *(__int64 **)qword_140099EB8 != &qword_140099EB0 )
        __fastfail(3u);
      *(_QWORD *)PoolWithTag = &qword_140099EB0;
      *((_QWORD *)PoolWithTag + 1) = v8;
      *v8 = PoolWithTag;
      qword_140099EB8 = (__int64)PoolWithTag;
      ExReleaseFastMutex(&FastMutex);
      PoolWithTag = 0LL;
    }
  }
  else
  {
    v6 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x470304u);
    PoolWithTag = 0LL;
    v4 = 0;
  }
LABEL_12:
  if ( v6 < 0 && v4 )
    NtfsFreeBlackboxRegion(0LL, v11, v10);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)v6;
}
