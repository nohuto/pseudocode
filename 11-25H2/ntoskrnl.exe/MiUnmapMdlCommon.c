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
  volatile unsigned __int64 v19; // rbx
  unsigned __int64 v20; // r15
  bool v21; // cf
  unsigned __int8 result; // al
  __int64 v23; // rcx
  KIRQL v24; // bl
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rdi
  unsigned __int8 v28; // r15
  char v29; // r15
  __int64 *v30; // r14
  ULONG_PTR ValidPte; // rbx
  unsigned __int8 v32; // r13
  __int64 ContainingPageTable; // rax
  __int64 *ProcessorFlushList; // [rsp+30h] [rbp-B8h]
  ULONG_PTR v35; // [rsp+38h] [rbp-B0h]
  ULONG_PTR v36; // [rsp+40h] [rbp-A8h]
  volatile __int64 *v37; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v38; // [rsp+50h] [rbp-98h]
  unsigned __int64 v39; // [rsp+50h] [rbp-98h]
  int v40; // [rsp+58h] [rbp-90h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-88h]
  __int64 v42; // [rsp+68h] [rbp-80h]
  __int64 v43; // [rsp+70h] [rbp-78h]
  __int128 v44; // [rsp+78h] [rbp-70h] BYREF
  __int64 v45; // [rsp+88h] [rbp-60h]
  unsigned int v46; // [rsp+F0h] [rbp+8h]
  int v47; // [rsp+F8h] [rbp+10h]
  int v49; // [rsp+108h] [rbp+20h]
  unsigned __int8 v50; // [rsp+110h] [rbp+28h]

  v44 = 0LL;
  v45 = 0LL;
  v41 = (_QWORD *)(a4 + 48);
  v49 = a2 == 0 ? 8 : 0;
  v7 = a2 == 0;
  v8 = (void *)a2;
  v9 = 0;
  if ( v7 )
  {
    v8 = &unk_140E38380;
  }
  v43 = (__int64)v8;
  v10 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v36 = v10;
  v38 = v10 + 8 * BugCheckParameter4;
  v11 = 1;
  v37 = (volatile __int64 *)(((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (*v37 & 0x80u) == 0LL )
  {
    v35 = 1LL;
    DemandZeroPte = 0LL;
  }
  else
  {
    v35 = 512LL;
    DemandZeroPte = MiMakeDemandZeroPte(16);
  }
  v13 = 0;
  v46 = 0;
  v14 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v42 = CurrentIrql;
  if ( a2 )
  {
    v47 = 1;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      v16 = 17;
      MiLockWorkingSetSharedAtDpc(a2);
    }
    else
    {
      v16 = MiLockWorkingSetShared((_KPROCESS *)a2);
    }
  }
  else
  {
    v47 = 0;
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
  MiInitializeTbFlushList((__int64)ProcessorFlushList, v43, *((_DWORD *)ProcessorFlushList + 3), v49, 1);
  v18 = v35;
  while ( v10 < v38 )
  {
    if ( v47 )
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
          v46 = 0;
          v17 = (__int64)ProcessorFlushList;
        }
        MiFlushTbList(v17);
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
      MiFlushTbList(v17);
    }
    v18 = v35;
    v17 = (__int64)ProcessorFlushList;
LABEL_27:
    if ( v18 == 1 )
    {
      v19 = *(_QWORD *)v10;
      if ( (v19 & 1) == 0 )
      {
        KeBugCheckEx(0xDAu, 0x10BuLL, BugCheckParameter2, a3, BugCheckParameter4);
      }
      ++v46;
      *(_QWORD *)v36 = CLFS_LSN_NULL_EXT;
      v20 = (v19 >> 12) & 0xFFFFFFFFFFLL;
      MiInsertTbFlushEntry(v17, (__int64)(v36 << 25) >> 16, 1LL, 0);
    }
    else
    {
      v19 = *v37;
      v20 = ((unsigned __int64)*v37 >> 12) & 0xFFFFFFFFFFLL;
      if ( (*v37 & 0x80u) == 0LL || *v41 != v20 )
      {
        KeBugCheckEx(0xDAu, 0x10EuLL, BugCheckParameter2, a3, BugCheckParameter4);
      }
      MiRewritePteWithLockBit(a2, 0, v37, DemandZeroPte);
      MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, 1, (unsigned __int64)v37++);
    }
    v18 = v35;
    v17 = (__int64)ProcessorFlushList;
    v36 += 8 * v35;
    v41 += v35;
    v21 = (v19 & 0x200) != 0;
    v10 = v36;
    if ( !v21 )
    {
      if ( v20 > qword_140E2DE60
        || (v17 = (__int64)ProcessorFlushList, ((*(_QWORD *)(48 * v20 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0) )
      {
        MiDereferenceIoPages(1, v20, v35);
        v17 = (__int64)ProcessorFlushList;
        v18 = v35;
        v10 = v36;
      }
    }
    v13 = v46;
  }
  MiFlushTbList(v17);
  result = (unsigned __int8)MiReleaseProcessorFlushList();
  if ( v47 )
  {
    if ( v14 )
    {
      if ( v13 )
      {
        MiDecreaseUsedPtes(v23, v14, v13);
      }
      MiUnlockPageTable(a2, v14);
    }
    result = MiUnlockWorkingSetShared(a2, v16);
  }
  else if ( v16 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    result = v16;
    __writecr8(v16);
  }
  if ( v35 == 1 )
  {
    return result;
  }
  if ( (_BYTE)v42 == 2 )
  {
    v24 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36128);
  }
  else
  {
    v24 = ExAcquireSpinLockExclusive(&dword_140E36128);
  }
  MiSplitPageChain((__int64)&xmmword_140E36138, BugCheckParameter4 >> 9, &v44);
  MiReleaseSpinLockExclusive(&dword_140E36128, v24);
  v25 = ((BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  result = 0;
  v26 = ((v38 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v27 = 0LL;
  v39 = v26;
  if ( a2 )
  {
    if ( (_BYTE)v42 == 2 )
    {
      v28 = 17;
      v50 = 17;
      result = MiLockWorkingSetSharedAtDpc(a2);
    }
    else
    {
      result = MiLockWorkingSetShared((_KPROCESS *)a2);
      v28 = result;
      v50 = result;
    }
  }
  else
  {
    v28 = 17;
    v11 = 0;
    v50 = 17;
  }
  if ( v25 >= v26 )
  {
    goto LABEL_74;
  }
  v29 = v42;
  while ( 2 )
  {
    if ( v11 )
    {
      if ( !v27 )
      {
        goto LABEL_64;
      }
      if ( (v25 & 0xFFF) == 0 )
      {
        MiUnlockPageTable(a2, v27);
LABEL_64:
        v27 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        MiLockNestedPageTable(a2, v27);
      }
    }
    v30 = MiUnlinkPageChainHead((__int64)&v44);
    ValidPte = MiMakeValidPte(v25, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v30 + 0x44000000000LL) >> 4), -1879048186);
    if ( v11 || v29 == 2 )
    {
      v40 = 0;
      v32 = 17;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v30 + 6, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v40);
        }
        while ( v30[3] < 0 );
      }
    }
    else
    {
      v32 = MiLockPageInline((__int64)v30);
    }
    v30[1] = v25;
    ContainingPageTable = MiGetContainingPageTable(v25);
    MiSetPfnContainingFrame((__int64)v30, ContainingPageTable);
    *v30 = 0LL;
    result = MiUnlockPage((__int64)v30, v32);
    if ( _bittest64(&MiFlags, 0x24u) )
    {
      if ( (ValidPte & 0x20) == 0 )
      {
        result = 0;
        if ( v25 >= 0xFFFFF6C000000000uLL )
        {
          result = MiCheckLinearProtectedPteAccessedBit(v25, ValidPte, 128);
        }
      }
    }
    *(_QWORD *)v25 = ValidPte;
    v25 += 8LL;
    if ( v25 < v39 )
    {
      continue;
    }
    break;
  }
  v28 = v50;
LABEL_74:
  if ( v11 )
  {
    if ( v27 )
    {
      MiUnlockPageTable(a2, v27);
    }
    return MiUnlockWorkingSetShared(a2, v28);
  }
  return result;
}
