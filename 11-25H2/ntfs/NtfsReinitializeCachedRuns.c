/*
 * XREFs of NtfsReinitializeCachedRuns @ 0x140280DE0
 * Callers:
 *     NtfsReinitializeCachedRunsInTier @ 0x140280D70 (NtfsReinitializeCachedRunsInTier.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAddDelWindow @ 0x140174D70 (NtfsAddDelWindow.c)
 *     NtfsGetCachedBinIndex @ 0x14017CDA0 (NtfsGetCachedBinIndex.c)
 */

__int64 __fastcall NtfsReinitializeCachedRuns(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  __int64 v4; // rbp
  __int64 v6; // r14
  PVOID PoolWithTag; // rdi
  PVOID v8; // rsi
  void *v9; // rcx
  __int16 CachedBinIndex; // ax
  __int16 v11; // di
  PVOID v12; // rsi
  unsigned __int16 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 result; // rax

  v4 = (unsigned __int16)word_140099F32;
  v6 = **(_QWORD **)a2;
  if ( a3 > *(_WORD *)(a2 + 76) )
    a3 = *(_WORD *)(a2 + 76);
  *(_WORD *)(a2 + 56) = a3;
  if ( *(_WORD *)(a2 + 60) != (_WORD)v4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 24 * v4, 0x414C744Eu);
    if ( PoolWithTag )
    {
      v8 = ExAllocatePoolWithTag(PoolType, 2 * v4, 0x614C744Eu);
      if ( v8 )
      {
        ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
        v9 = *(void **)(a2 + 16);
        *(_QWORD *)(a2 + 8) = PoolWithTag;
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(a2 + 16) = v8;
        *(_WORD *)(a2 + 60) = v4;
      }
      else
      {
        ExFreePoolWithTag(PoolWithTag, 0);
      }
    }
  }
  CachedBinIndex = NtfsGetCachedBinIndex(a1, v6, 0xFFFFu, *(_QWORD *)(v6 + 1360));
  v11 = CachedBinIndex + 1;
  if ( CachedBinIndex + 1 != *(_WORD *)(a2 + 68) )
  {
    v12 = ExAllocatePoolWithTag(PoolType, 2LL * (unsigned __int16)(CachedBinIndex + 1), 0x4142744Eu);
    if ( v12 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 24), 0);
      *(_QWORD *)(a2 + 24) = v12;
      *(_WORD *)(a2 + 68) = v11;
    }
  }
  memset(*(void **)(a2 + 24), 0, 2LL * *(unsigned __int16 *)(a2 + 68));
  v13 = *(_WORD *)(a2 + 60) - 1;
  *(_DWORD *)(a2 + 64) = 0;
  NtfsAddDelWindow(v14, (_QWORD *)a2, 0, v13, 1);
  NtfsAddDelWindow(v15, (_QWORD *)a2, 0, *(_WORD *)(a2 + 60) - 1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a2 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a2 + 62) = 0;
  *(_DWORD *)(a2 + 72) = 0;
  return result;
}
