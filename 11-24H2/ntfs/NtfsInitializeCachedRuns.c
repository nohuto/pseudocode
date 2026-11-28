/*
 * XREFs of NtfsInitializeCachedRuns @ 0x14017D6FC
 * Callers:
 *     NtfsInitializeAlignedCachedRuns @ 0x1400C32A4 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsCreateDefaultTier @ 0x14017D538 (NtfsCreateDefaultTier.c)
 *     NtfsUpdateTieringInfo @ 0x14017DA78 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     NtfsAddDelWindow @ 0x140174E50 (NtfsAddDelWindow.c)
 *     NtfsGetCachedBinIndex @ 0x14017CE80 (NtfsGetCachedBinIndex.c)
 */

__int64 __fastcall NtfsInitializeCachedRuns(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  unsigned int v8; // r14d
  PVOID PoolWithTag; // rax
  __int64 v10; // r9
  PVOID v11; // rax
  unsigned __int16 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 96);
  v6 = (unsigned __int16)word_140099F72;
  *(_QWORD *)a3 = a2;
  v8 = a4;
  *(_WORD *)(a3 + 56) = a4;
  *(_WORD *)(a3 + 76) = a4;
  *(_QWORD *)(a3 + 8) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 24 * v6, 0x414C744Eu);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v6, 0x614C744Eu);
  *(_WORD *)(a3 + 60) = v6;
  *(_QWORD *)(a3 + 16) = PoolWithTag;
  v10 = (unsigned __int16)(NtfsGetCachedBinIndex(a1, v4, 0xFFFFu, *(_QWORD *)(v4 + 1360)) + 1);
  *(_WORD *)(a3 + 68) = v10;
  *(_WORD *)(a3 + 58) = v8 / (unsigned int)v10;
  *(_QWORD *)(a3 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 2 * v10, 0x4142744Eu);
  *(_DWORD *)(a3 + 64) = 0;
  *(_QWORD *)(a3 + 32) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x444C744Eu);
  v11 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x644C744Eu);
  v12 = *(_WORD *)(a3 + 60) - 1;
  *(_QWORD *)(a3 + 40) = v11;
  NtfsAddDelWindow(v13, (_QWORD *)a3, 0, v12, 1);
  NtfsAddDelWindow(v14, (_QWORD *)a3, 0, *(_WORD *)(a3 + 60) - 1, 0);
  result = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(a3 + 48) = 0x7FFFFFFFFFFFFFFFLL;
  *(_WORD *)(a3 + 62) = 0;
  *(_DWORD *)(a3 + 72) = 0;
  return result;
}
