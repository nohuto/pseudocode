/*
 * XREFs of MiUnmapMdlCommon
 * Callers:
 *     MmUnmapLockedRestartPages
 *     MmUnmapReservedMapping
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecreaseUsedPtes
 *     MiDereferenceIoPages
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetProcessorFlushList
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockPageInline
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiReleaseProcessorFlushList
 *     MiReleaseSpinLockExclusive
 *     MiRewritePteWithLockBit
 *     MiSetPfnContainingFrame
 *     MiSplitPageChain
 *     MiUnlinkPageChainHead
 *     MiUnlockPage
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

unsigned __int8 __fastcall MiUnmapMdlCommon(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        ULONG_PTR BugCheckParameter4)
{
  bool v7; // zf
  void *v8; // rax
  int v9; // edx
  ULONG_PTR v10; // rbx
  int v11; // r12d
  ULONG_PTR DemandZeroPte; // rdi
  unsigned int v13; // r15d
  unsigned __int64 v14; // r14
  __int64 CurrentIrql; // rcx
  unsigned __int8 v16; // r13
  __int64 v17; // rcx
  ULONG_PTR v18; // rdx
  __int64 v19; // r8
  volatile unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r15
  bool v22; // cf
  unsigned __int8 result; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  KIRQL v26; // bl
  __int64 v27; // rdx
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdi
  char v31; // r15
  char v32; // r15
  __int64 *v33; // r14
  ULONG_PTR ValidPte; // rbx
  unsigned __int8 v35; // r13
  __int64 ContainingPageTable; // rax
  __int64 *ProcessorFlushList; // [rsp+30h] [rbp-B8h]
  ULONG_PTR v38; // [rsp+38h] [rbp-B0h]
  ULONG_PTR v39; // [rsp+40h] [rbp-A8h]
  volatile __int64 *v40; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v41; // [rsp+50h] [rbp-98h]
  unsigned __int64 v42; // [rsp+50h] [rbp-98h]
  int v43; // [rsp+58h] [rbp-90h] BYREF
  _QWORD *v44; // [rsp+60h] [rbp-88h]
  __int64 v45; // [rsp+68h] [rbp-80h]
  __int64 v46; // [rsp+70h] [rbp-78h]
  __int128 v47; // [rsp+78h] [rbp-70h] BYREF
  __int64 v48; // [rsp+88h] [rbp-60h]
  unsigned int v49; // [rsp+F0h] [rbp+8h]
  int v50; // [rsp+F8h] [rbp+10h]
  int v52; // [rsp+108h] [rbp+20h]
  char v53; // [rsp+110h] [rbp+28h]

  v47 = 0LL;
  v48 = 0LL;
  v44 = (_QWORD *)(a4 + 48);
  v52 = a2 == 0 ? 8 : 0;
  v7 = a2 == 0;
  v8 = (void *)a2;
  v9 = 0;
  if ( v7 )
  {
    v8 = &unk_140E38380;
  }
  v46 = (__int64)v8;
  v10 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v39 = v10;
  v41 = v10 + 8 * BugCheckParameter4;
  v11 = 1;
  v40 = (volatile __int64 *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (*v40 & 0x80u) == 0LL )
  {
    v38 = 1LL;
    DemandZeroPte = 0LL;
  }
  else
  {
    v38 = 512LL;
    DemandZeroPte = MiMakeDemandZeroPte(16, 0xFFFFF68000000000uLL);
  }
  v13 = 0;
  v49 = 0;
  v14 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v45 = CurrentIrql;
  if ( a2 )
  {
    v50 = 1;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v16 = 17;
      MiLockWorkingSetSharedAtDpc(a2);
    }
    else
    {
      v16 = MiLockWorkingSetShared(a2);
    }
  }
  else
  {
    v50 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      v16 = 17;
    }
    else
    {
      v16 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = 2;
        KiRaiseIrqlProcessIrqlFlags(v16, v9);
      }
    }
  }
  ProcessorFlushList = MiGetProcessorFlushList();
  MiInitializeTbFlushList((__int64)ProcessorFlushList, v46, *((_DWORD *)ProcessorFlushList + 3), v52, 1);
  v18 = v38;
  v19 = 0xFFFFFFFFFFLL;
  while ( v10 < v41 )
  {
    if ( v50 )
    {
      if ( v14 )
      {
        if ( (v10 & 0xFFF) != 0 )
        {
          goto LABEL_27;
        }
        if ( v13 )
        {
          MiDecreaseUsedPtes(v17, v14, v13);
          v49 = 0;
          v17 = (__int64)ProcessorFlushList;
        }
        MiFlushTbList(v17, v18, v19);
        MiUnlockPageTable(a2, v14);
      }
      v14 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable(a2, v14);
    }
    else
    {
      if ( (v10 & 0xFFF) != 0 )
      {
        goto LABEL_27;
      }
      MiFlushTbList(v17, v18, 0xFFFFFFFFFFLL);
    }
    v18 = v38;
    v17 = (__int64)ProcessorFlushList;
LABEL_27:
    if ( v18 == 1 )
    {
      v20 = *(_QWORD *)v10;
      if ( (v20 & 1) == 0 )
      {
        KeBugCheckEx(0xDAu, 0x10BuLL, BugCheckParameter2, a3, BugCheckParameter4);
      }
      ++v49;
      *(_QWORD *)v39 = CLFS_LSN_NULL_EXT;
      v21 = (v20 >> 12) & 0xFFFFFFFFFFLL;
      MiInsertTbFlushEntry(v17, (__int64)(v39 << 25) >> 16, 1LL, 0);
    }
    else
    {
      v20 = *v40;
      v21 = ((unsigned __int64)*v40 >> 12) & 0xFFFFFFFFFFLL;
      if ( (*v40 & 0x80u) == 0LL || *v44 != v21 )
      {
        KeBugCheckEx(0xDAu, 0x10EuLL, BugCheckParameter2, a3, BugCheckParameter4);
      }
      MiRewritePteWithLockBit(a2, 0, v40, DemandZeroPte);
      MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, 1, (unsigned __int64)v40++);
    }
    v18 = v38;
    v19 = 0xFFFFFFFFFFLL;
    v17 = (__int64)ProcessorFlushList;
    v39 += 8 * v38;
    v44 += v38;
    v22 = (v20 & 0x200) != 0;
    v10 = v39;
    if ( !v22 )
    {
      if ( v21 > qword_140E2DE60
        || (v17 = (__int64)ProcessorFlushList, ((*(_QWORD *)(48 * v21 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0) )
      {
        MiDereferenceIoPages(1, v21, v38);
        v17 = (__int64)ProcessorFlushList;
        v19 = 0xFFFFFFFFFFLL;
        v18 = v38;
        v10 = v39;
      }
    }
    v13 = v49;
  }
  MiFlushTbList(v17, v18, 0xFFFFFFFFFFLL);
  result = (unsigned __int8)MiReleaseProcessorFlushList();
  if ( v50 )
  {
    if ( v14 )
    {
      if ( v13 )
      {
        MiDecreaseUsedPtes(v25, v14, v13);
      }
      MiUnlockPageTable(a2, v14);
    }
    LOBYTE(v24) = v16;
    result = MiUnlockWorkingSetShared(a2, v24);
  }
  else if ( v16 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = v16;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    result = v16;
    __writecr8(v16);
  }
  if ( v38 == 1 )
  {
    return result;
  }
  if ( (_BYTE)v45 == 2 )
  {
    v26 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36128);
  }
  else
  {
    v26 = ExAcquireSpinLockExclusive(&dword_140E36128);
  }
  MiSplitPageChain((__int64)&xmmword_140E36138, BugCheckParameter4 >> 9, &v47);
  MiReleaseSpinLockExclusive(&dword_140E36128, v26);
  v28 = ((BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  result = 0;
  v29 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v30 = 0LL;
  v42 = v29;
  if ( a2 )
  {
    if ( (_BYTE)v45 == 2 )
    {
      v31 = 17;
      v53 = 17;
      result = MiLockWorkingSetSharedAtDpc(a2);
    }
    else
    {
      result = MiLockWorkingSetShared(a2);
      v31 = result;
      v53 = result;
    }
  }
  else
  {
    v31 = 17;
    v11 = 0;
    v53 = 17;
  }
  if ( v28 >= v29 )
  {
    goto LABEL_74;
  }
  v32 = v45;
  while ( 2 )
  {
    if ( v11 )
    {
      if ( !v30 )
      {
        goto LABEL_64;
      }
      if ( (v28 & 0xFFF) == 0 )
      {
        MiUnlockPageTable(a2, v30);
LABEL_64:
        v30 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockNestedPageTable(a2, v30);
      }
    }
    v33 = MiUnlinkPageChainHead((__int64)&v47);
    ValidPte = MiMakeValidPte(v28, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v33 + 0x44000000000LL) >> 4), -1879048186);
    if ( v11 || v32 == 2 )
    {
      v43 = 0;
      v35 = 17;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v33 + 6, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v43);
        }
        while ( v33[3] < 0 );
      }
    }
    else
    {
      v35 = MiLockPageInline((__int64)v33);
    }
    v33[1] = v28;
    ContainingPageTable = MiGetContainingPageTable(v28);
    MiSetPfnContainingFrame((__int64)v33, ContainingPageTable);
    *v33 = 0LL;
    result = MiUnlockPage((__int64)v33, v35);
    if ( _bittest64(&MiFlags, 0x24u) )
    {
      if ( (ValidPte & 0x20) == 0 )
      {
        result = 0;
        if ( v28 >= 0xFFFFF6C000000000uLL )
        {
          result = MiCheckLinearProtectedPteAccessedBit(v28, ValidPte, 128);
        }
      }
    }
    *(_QWORD *)v28 = ValidPte;
    v28 += 8LL;
    if ( v28 < v42 )
    {
      continue;
    }
    break;
  }
  v31 = v53;
LABEL_74:
  if ( v11 )
  {
    if ( v30 )
    {
      MiUnlockPageTable(a2, v30);
    }
    LOBYTE(v27) = v31;
    return MiUnlockWorkingSetShared(a2, v27);
  }
  return result;
}
