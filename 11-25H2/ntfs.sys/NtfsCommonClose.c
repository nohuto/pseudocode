/*
 * XREFs of NtfsCommonClose
 * Callers:
 *     NtfsFsdClose
 *     NtfsFspCloseInternal
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireResourceShared
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsDecrementCloseCounts
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsReleaseVcbCheckDelete
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtOfsFreeReadContext
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTransaction
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall NtfsCommonClose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        int a7,
        char a8,
        char a9)
{
  int v9; // edi
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned int v14; // r13d
  BOOL v15; // eax
  char v16; // di
  int v17; // ecx
  int v18; // edi
  BOOLEAN v19; // si
  int i; // eax
  unsigned int v21; // eax
  void *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  char v25; // di
  __int64 v26; // rdx
  __int64 v27; // rsi
  __int64 v28; // rcx
  BOOLEAN v29; // r12
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // r13
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rsi
  __int64 v42; // rcx
  _WORD *v43; // rcx
  bool v44; // zf
  void *v45; // rdx
  _QWORD *v46; // rcx
  void *v47; // rcx
  __int64 v48; // rax
  void *v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 *v53; // rdx
  _ERESOURCE *v54; // rcx
  __int64 v55; // rax
  _QWORD *v56; // rdi
  _QWORD *v57; // rax
  _QWORD *v58; // rdi
  SECTION_OBJECT_POINTERS *v59; // rcx
  bool v60; // r12
  __int64 v61; // r15
  __int64 v62; // r13
  __int64 v63; // r13
  char v64; // cl
  __int64 v65; // r8
  GUID *v66; // rcx
  __int64 v67; // rdx
  _QWORD *v68; // rcx
  _QWORD *v69; // rdx
  int v71; // eax
  char v72; // [rsp+40h] [rbp-98h]
  char v73; // [rsp+40h] [rbp-98h]
  unsigned int v74; // [rsp+44h] [rbp-94h]
  char v75; // [rsp+48h] [rbp-90h]
  char v76; // [rsp+49h] [rbp-8Fh] BYREF
  char v77; // [rsp+4Ah] [rbp-8Eh]
  char v78; // [rsp+4Bh] [rbp-8Dh]
  char v79; // [rsp+4Ch] [rbp-8Ch]
  bool v80; // [rsp+50h] [rbp-88h]
  __int64 v81; // [rsp+58h] [rbp-80h]
  GUID *v82; // [rsp+60h] [rbp-78h] BYREF
  __int64 v83; // [rsp+70h] [rbp-68h]
  __int64 v84; // [rsp+80h] [rbp-58h]

  v10 = a4;
  v11 = a3;
  v12 = a2;
  v75 = 0;
  v76 = 0;
  LOBYTE(v9) = 0;
  LODWORD(v81) = v9;
  v79 = 0;
  v14 = 0;
  v74 = 0;
  v15 = (*(_DWORD *)(a1 + 12) & 1) == 0;
  v16 = 2 * v15 + 9;
  LODWORD(v82) = 2 * v15 + 9;
  while ( 1 )
  {
    v72 = 0;
    if ( (*(_DWORD *)(v10 + 4) & 0x800) != 0 )
    {
      if ( !NtfsAcquireExclusiveVcb(a1, v10, 0) )
      {
        return 259LL;
      }
      v75 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      {
        v17 = 4;
        v18 = 0;
      }
      else
      {
        v17 = 0;
        v18 = 2;
      }
      if ( v18 )
      {
        v19 = 0;
      }
      else if ( v17 )
      {
        v19 = 1;
      }
      else
      {
        v19 = (*(_DWORD *)(a1 + 12) & 1) != 0;
      }
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v21 = i - 1;
        *(_DWORD *)(a1 + 288) = v21;
        v22 = *(void **)(a1 + 16 * (v21 + 19LL));
        if ( v22 )
        {
          CcUnpinData(v22);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), v19) )
      {
        if ( !v18 )
        {
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
        }
        return 259LL;
      }
      v12 = a2;
      v16 = (char)v82;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, v16) )
    {
      goto LABEL_163;
    }
    v78 = 1;
    v23 = *(_DWORD *)(v12 + 512);
    if ( (*(_BYTE *)(v10 + 4) & 2) == 0
      && (v23 & 0x10000) == 0
      && (v23 & 0x80000) != 0
      && *(_WORD *)(v11 + 188)
      && (v23 & 0x1000040) == 0 )
    {
      v72 = 1;
      NtfsReleaseFcbEx(a1, v11, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v11, 0LL, v16) )
      {
LABEL_163:
        NtfsReleaseVcb(a1, v10);
        return 259LL;
      }
      v78 = 1;
      v71 = *(_DWORD *)(v12 + 512);
      if ( (v71 & 0x80000) == 0 || !*(_WORD *)(v11 + 188) || (v71 & 0x1000040) != 0 )
      {
        v72 = 0;
      }
    }
    if ( v75 || (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
    {
      break;
    }
    NtfsReleaseFcbWithPaging(a1, v11);
    NtfsReleaseVcb(a1, v10);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(v11 + 296) )
  {
    goto LABEL_25;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
  v24 = *(_QWORD *)(v11 + 296);
  v25 = v81;
  if ( v24 )
  {
    if ( *(_DWORD *)(v24 + 248) )
    {
      v25 = 1;
    }
    v79 = v25;
    v12 = a2;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_25;
  }
  v55 = *(_QWORD *)(v11 + 328);
  if ( v55 )
  {
    if ( *(_QWORD *)(v55 + 24) )
    {
      goto LABEL_25;
    }
  }
  if ( !v25
    || (*(_BYTE *)(a1 + 12) & 4) != 0
    || (*(_DWORD *)(v12 + 512) & 0x1010000) != 0
    || (*(_BYTE *)(v10 + 4) & 2) != 0 )
  {
    goto LABEL_25;
  }
  v56 = 0LL;
  while ( 1 )
  {
    v57 = (_QWORD *)(v11 + 64);
    if ( v56 )
    {
      v58 = (_QWORD *)v56[21];
    }
    else
    {
      v58 = (_QWORD *)*v57;
    }
    if ( v58 == v57 )
    {
      goto LABEL_95;
    }
    v56 = v58 - 21;
    if ( !v56 )
    {
      break;
    }
    if ( *((_DWORD *)v56 + 64) == 128 )
    {
      v59 = (SECTION_OBJECT_POINTERS *)(v56[36] + 16LL);
      if ( v59->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v59, &NtfsLarge0) )
        {
          break;
        }
      }
    }
  }
  if ( v56 )
  {
    goto LABEL_25;
  }
LABEL_95:
  if ( ((unsigned __int8)v82 & 2) != 0 )
  {
    v14 = 259;
    v74 = 259;
  }
  else
  {
    NtfsWriteUsnCloseRecordAndCheckpointTransaction(a1, v11);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v50 = a1 + 144;
      v51 = *(_QWORD *)(a1 + 144);
      v52 = v11 + 80;
      if ( v51 == a1 + 144 )
      {
        break;
      }
      if ( v52 == v51 )
      {
        v67 = *(_QWORD *)v52;
        v68 = *(_QWORD **)(v11 + 88);
        if ( *(_QWORD *)(*(_QWORD *)v52 + 8LL) != v52 || *v68 != v52 )
        {
          goto LABEL_100;
        }
        *v68 = v67;
        *(_QWORD *)(v67 + 8) = v68;
        *(_QWORD *)v52 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v51 - 80, 0);
      }
    }
    if ( !*(_QWORD *)v52 )
    {
      v53 = *(__int64 **)(a1 + 152);
      if ( *v53 != v50 )
      {
        goto LABEL_100;
      }
      *(_QWORD *)v52 = v50;
      *(_QWORD *)(v11 + 88) = v53;
      *v53 = v52;
      *(_QWORD *)(a1 + 152) = v52;
    }
LABEL_25:
    if ( v72 )
    {
      NtfsWriteFileSizes(a1, v12, 0LL, 1, 1, 0);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v12 + 512) &= ~0x80000u;
      v14 = 0;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    if ( a6 )
    {
      v26 = *a5;
      v27 = *(_QWORD *)(v12 + 184);
      v84 = v27;
      v81 = 0LL;
      if ( v26 )
      {
        if ( (*(_DWORD *)(v26 + 8) & 1) != 0 )
        {
LABEL_32:
          if ( v26 && (*(_DWORD *)(v26 + 8) & 1) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFE);
          }
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v27 + 104) + 64LL)) )
          {
            v29 = 0;
          }
          else
          {
            v29 = NtfsAcquireResourceShared(v28, v27, 1u);
          }
          v30 = a6 - 16;
          v31 = a2;
          v32 = *(_QWORD *)(a2 + 528);
          if ( v32 )
          {
            v81 = *(_QWORD *)(v32 + 64);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v81 + 136), 1u);
            v31 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v31 + 288) + 16LL )
          {
            if ( (*(_DWORD *)(v30 + 68) & 1) != 0 )
            {
              *(_WORD *)v30 = 0;
            }
            else
            {
              ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
            }
            if ( v32 )
            {
              v69 = *(_QWORD **)(v32 + 112);
              if ( v69 )
              {
                if ( *v69 == v30 )
                {
                  ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, v69);
                  *(_QWORD *)(v32 + 112) = 0LL;
                }
              }
            }
          }
          if ( v81 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
          }
          if ( v29 )
          {
            if ( *(_WORD *)v84 == 1794 )
            {
              v54 = (_ERESOURCE *)(*(_QWORD *)(v84 + 104) + 64LL);
            }
            else
            {
              v54 = *(_ERESOURCE **)(v84 + 8);
            }
            ExReleaseResourceLite(v54);
          }
          v14 = 0;
        }
      }
      else if ( (*(_DWORD *)(v27 + 4) & 4) == 0 )
      {
        goto LABEL_32;
      }
    }
    v11 = a3;
    v33 = *(_DWORD *)(a3 + 4);
    v73 = (v33 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(*a5 + 8) & 4) != 0 || (v33 & 0x40000000) != 0);
    if ( *a5 )
    {
      v83 = *(_QWORD *)(*a5 + 72);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      if ( !*(_QWORD *)(*a5 + 72) )
      {
        goto LABEL_59;
      }
      v34 = *a5 + 56;
      v35 = *(_QWORD *)v34;
      v36 = *(_QWORD **)(*a5 + 64);
      if ( *(_QWORD *)(*(_QWORD *)v34 + 8LL) != v34 || *v36 != v34 )
      {
        goto LABEL_100;
      }
      *v36 = v35;
      *(_QWORD *)(v35 + 8) = v36;
      *(_QWORD *)(*a5 + 72) = 0LL;
LABEL_59:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v37 = *a5;
      if ( *(_WORD *)*a5 == 1800 )
      {
        v46 = *(_QWORD **)(v37 + 152);
        if ( v46 )
        {
          if ( (*(_DWORD *)(v37 + 4) & 0x1000000) != 0 )
          {
            NtOfsFreeReadContext(v46);
          }
          else
          {
            ExFreePoolWithTag(v46, 0);
          }
          *(_QWORD *)(*a5 + 152) = 0LL;
          if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
          }
          v14 = 0;
        }
        v47 = *(void **)(*a5 + 168);
        if ( v47 )
        {
          ExFreePoolWithTag(v47, 0);
        }
        v48 = *(_QWORD *)(*a5 + 136);
        if ( v48 )
        {
          v49 = *(void **)(v48 + 96);
          if ( v49 != (void *)(v48 + 112) )
          {
            ExFreePoolWithTag(v49, 0);
          }
          ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(*a5 + 136));
        }
      }
      if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
      }
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v38 = *a5 + 40;
      v39 = *(_QWORD *)v38;
      v40 = *(_QWORD **)(*a5 + 48);
      if ( *(_QWORD *)(*(_QWORD *)v38 + 8LL) != v38 || *v40 != v38 )
      {
LABEL_100:
        __fastfail(3u);
      }
      *v40 = v39;
      *(_QWORD *)(v39 + 8) = v40;
      *(_QWORD *)(*a5 + 48) = 2989LL;
      *(_QWORD *)(*a5 + 40) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v41 = *(_QWORD *)(*a5 + 80);
      if ( v41 )
      {
        v42 = *(_QWORD *)(a3 + 320);
        v82 = 0LL;
        if ( (*(_DWORD *)(v41 + 4) & 0x20) != 0 )
        {
          TxfTransMgrSearchAddTrans(v42, 0LL, *(void **)(v41 + 56), 0x54u, 0LL, &v82);
          if ( v82 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v82[1].Data4 + 80LL), 1u);
            v66 = v82;
            if ( *(_QWORD *)(v41 + 64) == *(_QWORD *)&v82[19].Data1 && *(_DWORD *)&v82->Data4[4] >= 2u )
            {
              --*(_DWORD *)&v82->Data2;
              *(_DWORD *)&v82->Data4[4] = *(_DWORD *)&v82->Data4[4] & 1 | (2 * (*(_DWORD *)&v82->Data4[4] >> 1) - 2);
              v66 = v82;
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v66[1].Data4 + 80LL));
            TxfDereferenceTransaction((__int64 *)&v82, 1);
          }
        }
        if ( (*(_DWORD *)(v41 + 4) & 2) == 0 )
        {
          ObDereferenceObjectDeferDelete(*(PVOID *)(v41 + 56));
          v60 = *(_DWORD *)(v41 + 36) != 0;
          v80 = v60;
          v61 = *(_QWORD *)(v41 + 8);
          v62 = *(_QWORD *)(v61 + 16);
          if ( v62 )
          {
            v63 = *(_QWORD *)(v62 + 64);
          }
          else
          {
            v63 = 0LL;
          }
          v64 = 0;
          v77 = 0;
          do
          {
            v65 = 0LL;
            if ( v63 && !v64 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v63 + 136), 1u);
              v64 = 1;
              v77 = 1;
              v65 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v61 + 4));
            if ( v60 )
            {
              --*(_DWORD *)(*(_QWORD *)(v61 + 16) + 32LL);
            }
            if ( !*(_DWORD *)(v61 + 4) )
            {
              v81 = *(_QWORD *)(v61 + 40);
              TxfDeleteTxfVscb((char *)v61);
              v64 = 0;
              v77 = 0;
              v60 = 0;
              v80 = 0;
              v65 = v81;
            }
            v61 = v65;
          }
          while ( v65 );
          if ( v64 && v63 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v63 + 136));
          }
          v11 = a3;
          v14 = 0;
        }
        ExFreePoolWithTag(*(PVOID *)(v41 + 40), 0);
        ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)v41);
      }
      v43 = (_WORD *)*a5;
      if ( *a5 == v11 + 1008 || v43 == (_WORD *)(v11 + 1144) )
      {
        *v43 = 0;
      }
      else
      {
        v44 = *v43 == 1800;
        *v43 = 0;
        v45 = (void *)*a5;
        if ( v44 )
        {
          ExFreeToLookasideListEx(&NtfsCcbLookasideList, v45);
        }
        else
        {
          ExFreeToLookasideListEx(&NtfsCcbDataLookasideList, v45);
        }
      }
      *a5 = 0LL;
    }
    else
    {
      v83 = 0LL;
    }
    NtfsDecrementCloseCounts(a1, a2, v83, v73, a8, 0, &v76);
    v10 = a4;
    if ( a9 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a4 + 4904));
      v14 = 0;
    }
  }
  if ( !v76 )
  {
    NtfsReleaseFcbWithPaging(a1, v11);
  }
  if ( v75 )
  {
    NtfsReleaseVcbCheckDelete(a1, v10);
  }
  else
  {
    NtfsReleaseVcb(a1, v10);
  }
  if ( v14 != 259 )
  {
    v14 = v74;
    if ( NtfsStatusDebugFlags && v74 && v74 - 298 > 1 && v74 + 2147483643 > 1 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v74, 0x8076Au);
    }
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v74, 1, 1);
  }
  return v14;
}
