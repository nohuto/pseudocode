/*
 * XREFs of MiReleasePtes
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiBuildReservationCluster
 *     MiChangePagingFileMaximum
 *     MiCopyMemoryPagefileData
 *     MiCreatePfnBitMaps
 *     MiCreateRetpolineBitmap
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MiDeleteEnclavePages
 *     MiDeleteProcessShadow
 *     MiDeleteSparseRange
 *     MiExpandPartitionIds
 *     MiFreeZeroCalibrationBuffer
 *     MiInitializePteInfo
 *     MiInitializeTbFlush
 *     MiInsertInSystemSpace
 *     MiMakePageAvoidRead
 *     MiMapContiguousMemory
 *     MiPrepareEnclaveMetadataPage
 *     MiPrivateFixup
 *     MiReleaseEnclaveMetadataPage
 *     MiReleaseHotPatchResources
 *     MiReleasePageHash
 *     MiReleasePteCopyList
 *     MiRelocateImageAgain
 *     MiRelocateImagePfn
 *     MiRemoveFromSystemSpace
 *     MiReturnPteMappingSet
 *     MiUnlockEntireDriver
 *     MiUnmapContiguousMemory
 *     MiUnmapSinglePage
 *     MiUpdateImagePfnImportRelocations
 *     MiValidateImagePfn
 *     MmAllocateIndependentPagesEx
 *     MmCopyToCachedPage
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 *     MmDeleteProcessor
 *     MmFreeIndependentPages
 *     MmFreeIsrStack
 *     MmFreeMappingAddress
 *     MmFreeNonCachedMemory
 *     MmInitializeImageViewExtensionCfg
 *     MmMapLockedPagesSpecifyCache
 *     MmMapMdl
 *     MmReleaseDumpHibernateResources
 *     MmUnmapLockedPages
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiAttemptCoalesce
 *     MiCheckPteRelease
 *     MiCompressTbFlushList
 *     MiFlushTbList
 *     MiInitializeTbFlushStamps
 *     MiInsertCachedPte
 *     MiReturnSystemPtes
 *     MiVaToFlushVm
 *     qsort
 */

char __fastcall MiReleasePtes(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 BugCheckParameter4; // rbx
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  bool i; // zf
  __int64 v17; // r10
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rdi
  char *v21; // rax
  int v22; // r8d
  unsigned int v23; // r9d
  __int64 v24; // r11
  __int64 v25; // rdx
  unsigned int v26; // r8d
  unsigned __int64 v27; // r10
  int v28; // r12d
  __int64 v29; // rax
  unsigned __int64 v30; // r10
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // r9
  volatile signed __int32 *v37; // r10
  unsigned __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  int v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v44; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v45[3]; // [rsp+48h] [rbp-B8h] BYREF
  char *v46; // [rsp+60h] [rbp-A0h] BYREF
  int v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+6Ch] [rbp-94h]
  int v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+74h] [rbp-8Ch]
  bool v51; // [rsp+78h] [rbp-88h]
  __int16 v52; // [rsp+79h] [rbp-87h]
  unsigned int v53; // [rsp+7Ch] [rbp-84h]
  __int64 v54; // [rsp+80h] [rbp-80h]
  _QWORD Base[21]; // [rsp+88h] [rbp-78h] BYREF

  v3 = a3;
  v45[0] = 0LL;
  memset_0(&v46, 0, 0xC8uLL);
  v6 = (unsigned int)v3;
  if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
  {
    MiCheckPteRelease(a1, a2, (unsigned int)v3);
  }
  BugCheckParameter4 = (__int64)(a2 - *(_QWORD *)(a1 + 32)) >> 3;
  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    BugCheckParameter4 >>= 4;
  }
  v8 = (unsigned __int64)(unsigned int)v3 >> 4;
  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
  {
    v8 = (unsigned int)v3;
  }
  if ( (unsigned int)v3 < 0x200 || (__int64 *)a1 != &qword_140E376E8 && (_UNKNOWN *)a1 != &unk_140E35F00 )
  {
    v42 = 0;
    if ( BugCheckParameter4 >= *(_QWORD *)a1 )
    {
      goto LABEL_12;
    }
    if ( v8 > 1 )
    {
      if ( *(_QWORD *)a1 - BugCheckParameter4 < v8 )
      {
        goto LABEL_12;
      }
      v9 = *(_QWORD *)(a1 + 8);
      v10 = *(_QWORD *)(v9 + 8 * (BugCheckParameter4 >> 6));
      v11 = v9 + 8 * (BugCheckParameter4 >> 6);
      v12 = v9 + 8 * ((BugCheckParameter4 + v8 - 1) >> 6);
      if ( v11 == v12 )
      {
        if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << BugCheckParameter4) & v10) != 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v8) << BugCheckParameter4 )
        {
          goto LABEL_12;
        }
      }
      else
      {
        for ( i = ((-1LL << BugCheckParameter4) & v10) == -1LL << BugCheckParameter4; ; i = v17 == -1 )
        {
          if ( !i )
          {
            goto LABEL_12;
          }
          v17 = *(_QWORD *)(v11 + 8);
          v11 += 8LL;
          if ( v11 == v12 )
          {
            break;
          }
        }
        if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)BugCheckParameter4 + (unsigned __int8)v8 - 1)) & v17) != 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)BugCheckParameter4 + (unsigned __int8)v8 - 1) )
        {
LABEL_12:
          KeBugCheckEx(0xDAu, 0x302uLL, (__int64)(a2 << 25) >> 16, (unsigned int)v3, BugCheckParameter4);
        }
      }
    }
    else if ( v8 != 1
           || !_bittest64(
                 (const signed __int64 *)(*(_QWORD *)(a1 + 8) + 8 * (BugCheckParameter4 >> 6)),
                 BugCheckParameter4 & 0x3F) )
    {
      goto LABEL_12;
    }
    if ( !(_DWORD)v3 )
    {
      goto LABEL_19;
    }
    goto LABEL_17;
  }
  v42 = 1;
LABEL_17:
  v13 = (_QWORD *)a2;
  v14 = (unsigned int)v3;
  do
  {
    *v13++ = CLFS_LSN_NULL_EXT;
    --v14;
  }
  while ( v14 );
LABEL_19:
  LODWORD(v15) = MiInsertCachedPte(a1, (unsigned __int64 *)a2, v3);
  if ( (_DWORD)v15 )
  {
    return v15;
  }
  if ( v42 == 1 )
  {
    LOBYTE(v15) = MiReturnSystemPtes(a1, 1LL, BugCheckParameter4, (v3 + 511) & 0xFFFFFFFFFFFFFE00uLL);
    return v15;
  }
  v45[0] = 0LL;
  MiInitializeTbFlushStamps(v45);
  v18 = v45[0];
  if ( (_DWORD)v3 )
  {
    v39 = (unsigned int)v3;
    do
    {
      *(_QWORD *)a2 = v18;
      a2 += 8LL;
      --v39;
    }
    while ( v39 );
  }
  v19 = a2 - 8LL * (unsigned int)v3;
  if ( qword_140E2DD00 && (v18 & 0x10) == 0 )
  {
    v18 &= ~qword_140E2DD00;
  }
  if ( (v18 & 0xFFFFFFFF00000000uLL) == 0 )
  {
    v20 = (__int64)(v19 << 25) >> 16;
    v21 = MiVaToFlushVm(v20);
    v48 = 20;
    v49 = 8;
    v50 = 1;
    v46 = v21;
    v51 = (*((_DWORD *)v21 + 46) & 0x800) != 0;
    if ( (*((_DWORD *)v21 + 46) & 0xF) != 0
      || v21 == (char *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
    {
      v22 = v49;
      if ( (*((_DWORD *)v21 + 46) & 0xF) == 0 )
      {
        v23 = 0;
        v47 = 1;
        v24 = 0LL;
        v53 = 0;
        v25 = (unsigned int)v3;
        v54 = 0LL;
        v26 = v49 & 0xFFFFFFDB;
        Base[0] = 0LL;
        v43 = (unsigned int)v3;
        v27 = v20;
        v52 = 0;
        v44 = v20;
        goto LABEL_35;
      }
    }
    else
    {
      v22 = 9;
    }
    v44 = v20;
    v26 = v22 & 0xFFFFFFDB;
    Base[0] = 0LL;
    v25 = (unsigned int)v3;
    v49 = v26;
    v43 = (unsigned int)v3;
    v54 = 0LL;
    v24 = 0LL;
    v53 = 0;
    v23 = 0;
    v52 = 0;
    v27 = v20;
    v47 = 0;
    if ( v20 < 0xFFFFF68000000000uLL || v20 > 0xFFFFF6FFFFFFFFFFuLL )
    {
LABEL_36:
      v28 = 0;
      while ( 1 )
      {
        if ( v23 )
        {
          if ( (v26 & 2) == 0 )
          {
            v29 = Base[v23 - 1];
            if ( (v29 & 0xC00) == 0 )
            {
              v30 = Base[v23 - 1] & 0x3FFLL;
              if ( (v29 & 0xFFFFFFFFFFFFF000uLL) + ((v30 + 1) << 12) == v44 )
              {
                if ( v30 + v43 > v30 && v30 + v43 <= 0x3FF )
                {
                  v54 = v43 + v24;
                  Base[v23 - 1] = (v29 + v43) ^ ((v29 + v43) ^ v29) & 0xFFFFFFFFFFFFFC00uLL;
                  goto LABEL_61;
                }
                v25 = v43;
              }
              else
              {
                v25 = v43;
              }
              v27 = v44;
            }
          }
          if ( (v26 & 2) == 0 )
          {
            v31 = Base[v23 - 1];
            if ( (v31 & 0xC00) == 0 && (v31 & 0xFFFFFFFFFFFFF000uLL) == (v25 << 12) + v27 )
            {
              v40 = Base[v23 - 1] & 0x3FFLL;
              if ( v40 + v43 <= 0x3FF && v40 + v43 > v40 )
              {
                v54 = v43 + v24;
                Base[v23 - 1] = (v31 - (v25 << 12) + v43) ^ ((v31 - (v25 << 12) + v43) ^ (v31 - (v25 << 12))) & 0xFFFFFFFFFFFFFC00uLL;
                goto LABEL_61;
              }
            }
          }
        }
        if ( v23 != v48 )
        {
          break;
        }
        if ( v28 )
        {
          if ( !(_BYTE)v52 )
          {
            LOBYTE(v52) = 1;
          }
          goto LABEL_61;
        }
        if ( (_BYTE)v52 )
        {
          goto LABEL_61;
        }
        qsort(Base, v23, 8uLL, MiTbFlushSort);
        MiCompressTbFlushList((__int64)&v46);
        v24 = v54;
        v28 = 1;
        v23 = v53;
        LOBYTE(v26) = v49;
        v27 = v44;
        v25 = v43;
      }
      v32 = v43;
      while ( v32 )
      {
        v33 = 1024LL;
        if ( (unsigned __int64)(v32 - 1) <= 0x3FF )
        {
          v33 = v32;
        }
        v43 = v32 - v33;
        v34 = v27 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v33 - 1) & 0x3FF;
        v27 += v33 << 12;
        v44 = v27;
        Base[v23] = v34;
        v23 = v53 + 1;
        v32 = v43;
        v24 = v33 + v54;
        ++v53;
        v54 += v33;
        if ( !v43 )
        {
          break;
        }
        if ( v23 == v48 )
        {
          LOBYTE(v26) = v49;
          v25 = v43;
          goto LABEL_36;
        }
      }
LABEL_61:
      MiFlushTbList((__int64)&v46);
      goto LABEL_62;
    }
    v26 |= 4u;
LABEL_35:
    v49 = v26;
    goto LABEL_36;
  }
LABEL_62:
  v35 = BugCheckParameter4 & 0x1F;
  v36 = v8;
  v37 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (BugCheckParameter4 >> 5));
  if ( v35 + v8 > 0x20 )
  {
    if ( (BugCheckParameter4 & 0x1F) != 0 )
    {
      _InterlockedAnd(v37, ~(((1 << (32 - (BugCheckParameter4 & 0x1F))) - 1) << v35));
      v36 = v8 - (32 - (unsigned int)(BugCheckParameter4 & 0x1F));
      ++v37;
    }
    if ( v36 >= 0x20 )
    {
      v38 = v36 >> 5;
      v36 += -32LL * (v36 >> 5);
      do
      {
        *v37++ = 0;
        --v38;
      }
      while ( v38 );
    }
    if ( v36 )
    {
      _InterlockedAnd(v37, -1 << v36);
    }
  }
  else if ( v8 == 32 )
  {
    *v37 = 0;
  }
  else
  {
    _InterlockedAnd(v37, ~(((1 << v8) - 1) << v35));
  }
  v15 = v6 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), v6);
  if ( v15 > 0x200000 )
  {
    LOBYTE(v15) = MiAttemptCoalesce(a1, BugCheckParameter4, v8);
  }
  return v15;
}
