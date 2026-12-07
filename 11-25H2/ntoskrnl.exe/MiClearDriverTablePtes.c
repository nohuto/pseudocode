/*
 * XREFs of MiClearDriverTablePtes
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecreaseUsedPtesInPfn
 *     MiDecrementShareCountEx
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiReducePteUseCount
 *     MiReleaseProcessorFlushList
 *     MiSetPfnContainingFrame
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdatePageFileHighInPte
 *     MiWriteWsle
 */

__int64 __fastcall MiClearDriverTablePtes(__int64 a1)
{
  unsigned __int64 v1; // r14
  unsigned __int64 v2; // rdi
  char *AnyMultiplexedVm; // r15
  __int64 v4; // rdx
  char v5; // r13
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r12
  __int64 *ProcessorFlushList; // rbp
  unsigned __int64 v10; // rbx
  __int64 v11; // rcx
  char WsleContents; // al
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rbx
  ULONG_PTR v16; // rsi
  __int64 v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  int v21; // [rsp+90h] [rbp+8h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v23; // [rsp+A0h] [rbp+18h]

  v1 = 0LL;
  v2 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL)
     + 8LL * ((unsigned int)((*(_DWORD *)(a1 + 64) & 0xFFF) != 0) + (*(_DWORD *)(a1 + 64) >> 12))
     - 0x98000000000LL;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v5 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  v6 = (unsigned int)(dword_140E3772C + dword_140E37730) >> 12;
  v7 = v2 + 8LL * ((unsigned int)v6 + (((dword_140E3772C + dword_140E37730) & 0xFFF) != 0));
  v23 = v7;
  v8 = (__int64)(v2 << 25) >> 16;
  ProcessorFlushList = 0LL;
  while ( v2 < v7 )
  {
    if ( v1 )
    {
      if ( (v2 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList(ProcessorFlushList, v4, v6);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)AnyMultiplexedVm, v1);
    }
    v1 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)AnyMultiplexedVm, v1);
LABEL_9:
    v10 = MI_READ_PTE_LOCK_FREE(v2);
    if ( v10 )
    {
      if ( v10 == MiMakeDemandZeroPte(16) )
      {
        *(_QWORD *)v2 = CLFS_LSN_NULL_EXT;
        MiReducePteUseCount(v11, v2, 1u);
      }
      else
      {
        WsleContents = MiGetWsleContents(v11, v8);
        if ( (WsleContents & 0xF) == 9 )
        {
          LOBYTE(v13) = WsleContents & 0xF;
          MiWriteWsle(v13, v8, WsleContents & 0xF0 | 0xA);
        }
        if ( !ProcessorFlushList )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          MiInitializeTbFlushList(
            (__int64)ProcessorFlushList,
            (__int64)AnyMultiplexedVm,
            *((_DWORD *)ProcessorFlushList + 3),
            8,
            1);
        }
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v8, 1LL, 0);
        v14 = 48 * ((v10 >> 12) & 0xFFFFFFFFFFLL);
        v22 = 0;
        v15 = v14 - 0x220000000000LL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( *(__int64 *)(v15 + 24) < 0 );
        }
        MiDecrementShareCountEx(v14 - 0x220000000000LL, 0LL);
        *(_QWORD *)v2 = CLFS_LSN_NULL_EXT;
        if ( (*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
        {
          KeBugCheckEx(
            0x1Au,
            0x515C0uLL,
            v2,
            0xAAAAAAAAAAAAAAABuLL * (v14 >> 4),
            *(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL);
        }
        v21 = *(_DWORD *)(v15 + 32);
        BYTE2(v21) = BYTE2(v21) & 0xF8 | 6;
        *(_DWORD *)(v15 + 32) = v21;
        *(_QWORD *)(v15 + 24) = (*(_QWORD *)(v15 + 24) + 1LL) ^ (*(_QWORD *)(v15 + 24) ^ (*(_QWORD *)(v15 + 24) + 1LL)) & 0xC000000000000000uLL;
        *(_QWORD *)(v15 + 24) |= 0x4000000000000000uLL;
        v16 = 48 * (*(_QWORD *)(v15 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v21 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v21);
          }
          while ( *(__int64 *)(v16 + 24) < 0 );
        }
        MiDecreaseUsedPtesInPfn(v16, 1uLL);
        *(_QWORD *)(v16 + 24) = (*(_QWORD *)(v16 + 24) - 1LL) ^ (*(_QWORD *)(v16 + 24) ^ (*(_QWORD *)(v16 + 24) - 1LL)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v16 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiSetPfnContainingFrame(v15, 0x3FFFFFFFFELL);
        v17 = qword_140E2DE00;
        *(_QWORD *)(v15 + 8) = 0LL;
        v18 = *(_QWORD *)(v15 + 16);
        if ( v17 && (v18 & 0x10) == 0 )
        {
          v18 &= ~v17;
        }
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v15 + 16), HIDWORD(v18));
        _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    v7 = v23;
    v2 += 8LL;
    v8 += 4096LL;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList(ProcessorFlushList, v4, v6);
    MiReleaseProcessorFlushList();
  }
  MiUnlockPageTable((__int64)AnyMultiplexedVm, v1);
  LOBYTE(v19) = v5;
  return MiUnlockWorkingSetShared(AnyMultiplexedVm, v19);
}
