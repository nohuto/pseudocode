/*
 * XREFs of MiDeleteSystemPageTable
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     MiAddSystemPageTableToList
 *     MiDecreaseUsedPtes
 *     MiEvictPageTableLock
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiMakeDemandZeroPte
 *     MiReplicatePteChange
 */

__int64 __fastcall MiDeleteSystemPageTable(__int64 a1, unsigned __int64 a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // r14
  __int64 v7; // r12
  ULONG_PTR BugCheckParameter4; // rbp
  __int64 v9; // rsi
  __int64 *ProcessorFlushList; // rax
  __int64 v11; // rcx
  _QWORD *v13; // rdx
  __int64 v14; // rcx

  v3 = *(_QWORD *)a2;
  v5 = *(_QWORD *)(a1 + 184);
  v7 = *(_QWORD *)(a1 + 32);
  BugCheckParameter4 = a3;
  if ( (*(_QWORD *)a2 & 1) != 0 )
  {
    v9 = *(_QWORD *)(v5 + 32);
    if ( !v9 )
    {
      ProcessorFlushList = MiGetProcessorFlushList();
      *(_QWORD *)(v5 + 32) = ProcessorFlushList;
      v9 = (__int64)ProcessorFlushList;
      MiInitializeTbFlushList((__int64)ProcessorFlushList, v7, *((_DWORD *)ProcessorFlushList + 3), 8, 1);
    }
    if ( (v3 & 0x80u) != 0LL )
    {
      MiInsertLargeTbFlushEntry(v9, BugCheckParameter4, a2);
      *(_QWORD *)a2 = CLFS_LSN_NULL_EXT;
      return 0LL;
    }
    if ( !(_DWORD)BugCheckParameter4 )
    {
      *(_QWORD *)a2 = CLFS_LSN_NULL_EXT;
LABEL_9:
      MiAddSystemPageTableToList(a1, 48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
      MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
      return 0LL;
    }
    if ( (unsigned int)MiEvictPageTableLock(*(_QWORD *)(a1 + 32), a2, BugCheckParameter4, CLFS_LSN_NULL_EXT) )
    {
      if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        MiDecreaseUsedPtes(v11, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
      }
      goto LABEL_9;
    }
  }
  else if ( v3 == MiMakeDemandZeroPte(16) )
  {
    *v13 = CLFS_LSN_NULL_EXT;
    if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      MiDecreaseUsedPtes(v14, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u);
    }
    else
    {
      MiReplicatePteChange(a2, 0);
    }
  }
  else if ( v3 )
  {
    KeBugCheckEx(0x1Au, 0x1440uLL, a2, v3, BugCheckParameter4);
  }
  return 0LL;
}
