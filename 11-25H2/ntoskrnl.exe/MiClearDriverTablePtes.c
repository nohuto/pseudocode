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
  _KPROCESS *AnyMultiplexedVm; // r15
  unsigned __int8 v4; // r13
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r12
  __int64 *ProcessorFlushList; // rbp
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  char WsleContents; // al
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  ULONG_PTR v14; // rsi
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 result; // rax
  int v18; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v20; // [rsp+A0h] [rbp+18h]

  v1 = 0LL;
  v2 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL)
     + 8LL * ((unsigned int)((*(_DWORD *)(a1 + 64) & 0xFFF) != 0) + (*(_DWORD *)(a1 + 64) >> 12))
     - 0x98000000000LL;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  v4 = MiLockWorkingSetShared(AnyMultiplexedVm);
  v5 = v2
     + 8LL
     * (((unsigned int)(dword_140E3772C + dword_140E37730) >> 12) + (((dword_140E3772C + dword_140E37730) & 0xFFF) != 0));
  v20 = v5;
  v6 = (__int64)(v2 << 25) >> 16;
  ProcessorFlushList = 0LL;
  while ( v2 < v5 )
  {
    if ( v1 )
    {
      if ( (v2 & 0xFFF) != 0 )
      {
        goto LABEL_9;
      }
      if ( ProcessorFlushList )
      {
        MiFlushTbList((__int64)ProcessorFlushList);
        MiReleaseProcessorFlushList();
        ProcessorFlushList = 0LL;
      }
      MiUnlockPageTable((__int64)AnyMultiplexedVm, v1);
    }
    v1 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)AnyMultiplexedVm, v1);
LABEL_9:
    v8 = MI_READ_PTE_LOCK_FREE(v2);
    if ( v8 )
    {
      if ( v8 == MiMakeDemandZeroPte(16) )
      {
        *(_QWORD *)v2 = CLFS_LSN_NULL_EXT;
        MiReducePteUseCount(v9, v2, 1u);
      }
      else
      {
        WsleContents = MiGetWsleContents(v9, v6);
        if ( (WsleContents & 0xF) == 9 )
        {
          LOBYTE(v11) = WsleContents & 0xF;
          MiWriteWsle(v11, v6, WsleContents & 0xF0 | 0xA);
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
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, v6, 1LL, 0);
        v12 = 48 * ((v8 >> 12) & 0xFFFFFFFFFFLL);
        v19 = 0;
        v13 = v12 - 0x220000000000LL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v19);
          }
          while ( *(__int64 *)(v13 + 24) < 0 );
        }
        MiDecrementShareCountEx(v12 - 0x220000000000LL, 0LL);
        *(_QWORD *)v2 = CLFS_LSN_NULL_EXT;
        if ( (*(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
        {
          KeBugCheckEx(
            0x1Au,
            0x515C0uLL,
            v2,
            0xAAAAAAAAAAAAAAABuLL * (v12 >> 4),
            *(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL);
        }
        v18 = *(_DWORD *)(v13 + 32);
        BYTE2(v18) = BYTE2(v18) & 0xF8 | 6;
        *(_DWORD *)(v13 + 32) = v18;
        *(_QWORD *)(v13 + 24) = (*(_QWORD *)(v13 + 24) + 1LL) ^ (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0xC000000000000000uLL;
        *(_QWORD *)(v13 + 24) |= 0x4000000000000000uLL;
        v14 = 48 * (*(_QWORD *)(v13 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v18);
          }
          while ( *(__int64 *)(v14 + 24) < 0 );
        }
        MiDecreaseUsedPtesInPfn(v14, 1uLL);
        *(_QWORD *)(v14 + 24) = (*(_QWORD *)(v14 + 24) - 1LL) ^ (*(_QWORD *)(v14 + 24) ^ (*(_QWORD *)(v14 + 24) - 1LL)) & 0xC000000000000000uLL;
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiSetPfnContainingFrame(v13, 0x3FFFFFFFFELL);
        v15 = qword_140E2DE00;
        *(_QWORD *)(v13 + 8) = 0LL;
        v16 = *(_QWORD *)(v13 + 16);
        if ( v15 && (v16 & 0x10) == 0 )
        {
          v16 &= ~v15;
        }
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v13 + 16), HIDWORD(v16));
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
    v5 = v20;
    v2 += 8LL;
    v6 += 4096LL;
  }
  if ( ProcessorFlushList )
  {
    MiFlushTbList((__int64)ProcessorFlushList);
    MiReleaseProcessorFlushList();
  }
  MiUnlockPageTable((__int64)AnyMultiplexedVm, v1);
  LOBYTE(result) = MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v4);
  return result;
}
