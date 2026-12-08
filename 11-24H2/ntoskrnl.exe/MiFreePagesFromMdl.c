/*
 * XREFs of MiFreePagesFromMdl
 * Callers:
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     DifMmFreePagesFromMdlWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocateTraceBuffer
 *     EtwpFreePartitionMemory
 *     EtwpFreeTraceBuffer
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HvlpWithdrawPages
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KiComputeNumaCosts
 *     MiAllocatePartitionPhysicalPages
 *     MiFreeAwePagesFromMdl
 *     MiFreePhysicalPageChain
 *     MiFreeSecureKernelPage
 *     MiFreeZeroCalibrationBuffer
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiReturnMdlExcess
 *     MmFreeNonChargedSecurePages
 *     MmFreePagesFromMdl
 *     MmFreePagesFromMdlEx
 *     MmFreeSecureKernelPages
 *     NtFreeUserPhysicalPages
 *     PpmHeteroInitializeIntelWpsSupport
 * Callees:
 *     __security_check_cookie
 *     EtwTraceMdlFreeEvent
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset_0
 *     MiFreeMdlPageRun
 *     MiIsPfnEnclave
 *     MiLockPageInline
 *     MiLogMdlRangeEvent
 *     MiPageToNode
 *     MiRetardMdl
 *     MiSetPfnIdentity
 *     MiUnlockPage
 *     MiZeroAndReleasePages
 *     MmUnmapLockedPages
 */

char __fastcall MiFreePagesFromMdl(ULONG_PTR BugCheckParameter2, int a2, char a3, _KPROCESS *a4)
{
  int v4; // r15d
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // esi
  ULONG_PTR v11; // rax
  ULONG_PTR *v12; // r14
  __int64 v13; // r12
  unsigned __int64 v14; // r13
  unsigned int v15; // ebx
  unsigned __int64 v16; // r15
  ULONG_PTR v17; // rax
  bool v18; // cc
  __int64 v19; // r13
  ULONG_PTR v20; // rcx
  int v21; // edi
  unsigned int v22; // eax
  __int64 v23; // rcx
  ULONG_PTR v24; // rcx
  ULONG_PTR *v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int8 v28; // [rsp+30h] [rbp-108h]
  int v30; // [rsp+38h] [rbp-100h]
  char v31; // [rsp+3Ch] [rbp-FCh]
  __int64 v32; // [rsp+48h] [rbp-F0h]
  int v33; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v35; // [rsp+60h] [rbp-D8h]
  __int64 CurrentIrql; // [rsp+68h] [rbp-D0h]
  ULONG_PTR *v37; // [rsp+70h] [rbp-C8h]
  _BYTE v38[96]; // [rsp+80h] [rbp-B8h] BYREF

  v4 = a2;
  v31 = a2;
  memset_0(v38, 0, sizeof(v38));
  v7 = 0LL;
  v8 = v38;
  v32 = 0LL;
  v9 = 4LL;
  do
  {
    v8[2] = 0LL;
    v8[1] = v8;
    *v8 = v8;
    v8 += 3;
    --v9;
  }
  while ( v9 );
  v10 = 0;
  v30 = 1;
  if ( _bittest16((const signed __int16 *)(BugCheckParameter2 + 10), 9u) )
  {
    v4 &= ~1u;
    v31 = v4;
    MiRetardMdl((struct _MDL *)BugCheckParameter2);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 10) & 1) != 0 )
  {
    MmUnmapLockedPages(*(PVOID *)(BugCheckParameter2 + 24), (PMDL)BugCheckParameter2);
  }
  v11 = *(__int16 *)(BugCheckParameter2 + 10);
  if ( (v11 & 1) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x1238uLL, BugCheckParameter2, v11, 0LL);
  }
  v12 = (ULONG_PTR *)(BugCheckParameter2 + 48);
  v13 = 0LL;
  v14 = (((*(_DWORD *)(BugCheckParameter2 + 32) + *(_DWORD *)(BugCheckParameter2 + 44)) & 0xFFF)
       + (unsigned __int64)*(unsigned int *)(BugCheckParameter2 + 40)
       + 4095) >> 12;
  v35 = v14;
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogMdlRangeEvent(a4, (_QWORD *)(BugCheckParameter2 + 48), 0x279u, v14, 1LL);
  }
  if ( !a4 && (a3 & 8) == 0 )
  {
    EtwTraceMdlFreeEvent(BugCheckParameter2, v14 << 12, v4);
  }
  v15 = 1;
  v16 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( !v14 )
  {
    goto LABEL_54;
  }
  do
  {
    v17 = *v12;
    v18 = *v12 <= qword_140E2DD60;
    v37 = v12;
    if ( !v18 || ((*(_QWORD *)(48 * v17 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1237uLL, BugCheckParameter2, (ULONG_PTR)v12, *v12);
    }
    v19 = 48 * *v12 - 0x220000000000LL;
    if ( (*(_QWORD *)(v19 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL )
    {
      KeBugCheckEx(0x1Au, 0x1236uLL, BugCheckParameter2, (ULONG_PTR)v12, *v12);
    }
    v20 = *v12;
    v34 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v19 + 40) >> 43) & 0x3FFLL));
    v21 = MiPageToNode(v20);
    if ( ((*(_QWORD *)(v19 + 40) >> 60) & 7) == 3 )
    {
      if ( (_BYTE)CurrentIrql == 2 )
      {
        v33 = 0;
        v28 = 17;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v33);
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
      }
      else
      {
        v28 = MiLockPageInline(v19);
      }
      MiSetPfnIdentity(v19, 0);
      MiUnlockPage(v19, v28);
      _InterlockedDecrement64(&qword_140E2DD68);
    }
    if ( v16 )
    {
      v22 = v15 & 0xFFFFFFFD;
      v15 = v15 & 0xFFFFFFFD | 2;
      if ( v32 == v34 )
      {
        v15 = v22;
      }
      if ( (v15 & 2) != 0
        || (unsigned int)MiIsPfnEnclave(v19)
        || (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6 != v30
        || v21 != v10 )
      {
        goto LABEL_42;
      }
      v23 = *(v12 - 1);
      if ( *v12 == v23 + 1 )
      {
        if ( v16 == 1 || (v15 & 1) != 0 )
        {
          v15 |= 1u;
LABEL_37:
          ++v16;
          goto LABEL_51;
        }
        goto LABEL_44;
      }
      if ( *v12 == v23 - 1 )
      {
        if ( v16 == 1 || (v15 & 1) == 0 )
        {
          v15 &= ~1u;
          goto LABEL_37;
        }
      }
      else
      {
LABEL_42:
        if ( (v15 & 1) == 0 )
        {
LABEL_44:
          v24 = *(v12 - 1);
          goto LABEL_45;
        }
      }
      v24 = v12[-v16];
LABEL_45:
      MiFreeMdlPageRun(v24, v16, v31, a3, (__int64)v38);
      v13 += v16;
      if ( (v15 & 2) != 0 )
      {
        MiZeroAndReleasePages((__int64)v38, v31, a3);
        if ( (a3 & 2) == 0 && (v15 & 4) == 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v32 + 19648), -v13);
        }
        v13 = 0LL;
        v32 = v34;
      }
      v16 = 1LL;
      v30 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
      goto LABEL_50;
    }
    v16 = 1LL;
    v32 = v34;
    v30 = (unsigned __int8)BYTE2(*(_DWORD *)(v19 + 32)) >> 6;
    v15 ^= ((unsigned __int8)v15 ^ (unsigned __int8)(4 * MiIsPfnEnclave(v19))) & 4;
LABEL_50:
    v10 = v21;
LABEL_51:
    ++v12;
    --v35;
  }
  while ( v35 );
  v7 = v32;
  if ( (v15 & 1) == 0 )
  {
    v25 = v37;
    goto LABEL_55;
  }
LABEL_54:
  v25 = &v12[-v16];
LABEL_55:
  MiFreeMdlPageRun(*v25, v16, v31, a3, (__int64)v38);
  MiZeroAndReleasePages((__int64)v38, v31, a3);
  LOBYTE(v26) = (v15 & 4) == 0;
  if ( (((a3 & 2) == 0) & (unsigned __int8)v26) != 0 )
  {
    v26 = -(__int64)(v13 + v16);
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 19648), v26);
  }
  *(_WORD *)(BugCheckParameter2 + 10) &= ~2u;
  return v26;
}
