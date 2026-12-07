/*
 * XREFs of MiDecommitLargePoolVa
 * Callers:
 *     MiDeleteNonPagedPoolPte
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiFlushTbList
 *     MiFreeLargePageMemory
 *     MiGetContainingPageTable
 *     MiInsertLargeTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLogPerfMemoryRangeEvent
 *     MiRewritePteWithLockBit
 */

__int64 __fastcall MiDecommitLargePoolVa(__int64 a1, volatile __int64 *a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v7; // rsi
  unsigned int v8; // edi
  __int64 ContainingPageTable; // rax
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 result; // rax

  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(a1, 0LL, 0xAuLL, a3);
  }
  v7 = ((unsigned __int64)*a2 >> 12) & 0xFFFFFFFFFFLL;
  v8 = 0;
  *(_QWORD *)(48 * v7 - 0x220000000000LL) = 0LL;
  ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
  MiLockAndDecrementShareCount(v10 + 48 * ContainingPageTable, 2);
  MiRewritePteWithLockBit((__int64)dword_140E38600, 0, a2, CLFS_LSN_NULL_EXT);
  MiDecreaseUsedPtes(v11, (((unsigned __int64)a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
  MiInsertLargeTbFlushEntry(a4, 1, (unsigned __int64)a2);
  MiFlushTbList(a4);
  v12 = MiPageSizes;
  do
  {
    if ( *v12 == a3 )
    {
      break;
    }
    ++v8;
    ++v12;
  }
  while ( v8 < 3 );
  result = MiFreeLargePageMemory(v7, v8, 0x14u);
  _InterlockedAdd64(&qword_140E37848, -a3);
  return result;
}
