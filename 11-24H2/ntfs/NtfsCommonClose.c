/*
 * XREFs of NtfsCommonClose @ 0x14018B580
 * Callers:
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x140014210 (NtfsWriteUsnCloseRecordAndCheckpointTransaction.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireResourceShared @ 0x14001D9C0 (NtfsAcquireResourceShared.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtOfsFreeReadContext @ 0x14018D260 (NtOfsFreeReadContext.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfDeleteTxfVscb @ 0x140190618 (TxfDeleteTxfVscb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E0EC (NtfsCleanupFailedTransaction.c)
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
  int v15; // edi
  int v16; // ecx
  int v17; // edi
  BOOLEAN v18; // si
  int i; // eax
  unsigned int v20; // eax
  void *v21; // rcx
  int v22; // edx
  __int64 v23; // rax
  char v24; // di
  __int64 v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rcx
  BOOLEAN v28; // r12
  __int64 v29; // rsi
  __int64 v30; // rcx
  __int64 v31; // r13
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdx
  _QWORD *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rcx
  _WORD *v42; // rcx
  bool v43; // zf
  void *v44; // rdx
  void *v45; // rcx
  void *v46; // rcx
  __int64 v47; // rax
  void *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 *v52; // rdx
  struct _ERESOURCE *v53; // rcx
  __int64 v54; // rax
  _QWORD *v55; // rdi
  _QWORD *v56; // rax
  _QWORD *v57; // rdi
  SECTION_OBJECT_POINTERS *v58; // rcx
  bool v59; // r12
  __int64 v60; // r15
  __int64 v61; // r13
  __int64 v62; // r13
  char v63; // cl
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // rdx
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
  __int64 v82; // [rsp+60h] [rbp-78h] BYREF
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
  v15 = 2 * ((*(_DWORD *)(a1 + 12) & 1) == 0) + 9;
  LODWORD(v82) = v15;
  while ( 1 )
  {
    v72 = 0;
    if ( (*(_DWORD *)(v10 + 4) & 0x800) != 0 )
    {
      if ( !(unsigned __int8)NtfsAcquireExclusiveVcb(a1, v10, 0LL) )
        return 259LL;
      v75 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      {
        v16 = 4;
        v17 = 0;
      }
      else
      {
        v16 = 0;
        v17 = 2;
      }
      if ( v17 )
      {
        v18 = 0;
      }
      else if ( v16 )
      {
        v18 = 1;
      }
      else
      {
        v18 = (*(_DWORD *)(a1 + 12) & 1) != 0;
      }
      for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
      {
        v20 = i - 1;
        *(_DWORD *)(a1 + 288) = v20;
        v21 = *(void **)(a1 + 16 * (v20 + 19LL));
        if ( v21 )
        {
          CcUnpinData(v21);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v10 + 2160), v18) )
      {
        if ( !v17 )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
        return 259LL;
      }
      v12 = a2;
      v15 = v82;
    }
    if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, v15) )
      goto LABEL_163;
    v78 = 1;
    v22 = *(_DWORD *)(v12 + 512);
    if ( (*(_BYTE *)(v10 + 4) & 2) == 0
      && (v22 & 0x10000) == 0
      && (v22 & 0x80000) != 0
      && *(_WORD *)(v11 + 188)
      && (v22 & 0x1000040) == 0 )
    {
      v72 = 1;
      NtfsReleaseFcbEx(a1, v11, 0);
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      if ( !(unsigned __int8)NtfsAcquireFcbWithPaging(a1, v11, 0LL, v15) )
      {
LABEL_163:
        NtfsReleaseVcb(a1, v10);
        return 259LL;
      }
      v78 = 1;
      v71 = *(_DWORD *)(v12 + 512);
      if ( (v71 & 0x80000) == 0 || !*(_WORD *)(v11 + 188) || (v71 & 0x1000040) != 0 )
        v72 = 0;
    }
    if ( v75 || (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
      break;
    NtfsReleaseFcbWithPaging(a1, v11);
    NtfsReleaseVcb(a1, v10);
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( !*(_QWORD *)(v11 + 296) )
    goto LABEL_25;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
  v23 = *(_QWORD *)(v11 + 296);
  v24 = v81;
  if ( v23 )
  {
    if ( *(_DWORD *)(v23 + 248) )
      v24 = 1;
    v79 = v24;
    v12 = a2;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 104) + 8LL));
  if ( *(_DWORD *)(v11 + 20) )
    goto LABEL_25;
  v54 = *(_QWORD *)(v11 + 328);
  if ( v54 )
  {
    if ( *(_QWORD *)(v54 + 24) )
      goto LABEL_25;
  }
  if ( !v24
    || (*(_BYTE *)(a1 + 12) & 4) != 0
    || (*(_DWORD *)(v12 + 512) & 0x1010000) != 0
    || (*(_BYTE *)(v10 + 4) & 2) != 0 )
  {
    goto LABEL_25;
  }
  v55 = 0LL;
  while ( 1 )
  {
    v56 = (_QWORD *)(v11 + 64);
    if ( v55 )
      v57 = (_QWORD *)v55[21];
    else
      v57 = (_QWORD *)*v56;
    if ( v57 == v56 )
      goto LABEL_95;
    v55 = v57 - 21;
    if ( !v55 )
      break;
    if ( *((_DWORD *)v55 + 64) == 128 )
    {
      v58 = (SECTION_OBJECT_POINTERS *)(v55[36] + 16LL);
      if ( v58->DataSectionObject )
      {
        if ( !MmCanFileBeTruncated(v58, &NtfsLarge0) )
          break;
      }
    }
  }
  if ( v55 )
    goto LABEL_25;
LABEL_95:
  if ( (v82 & 2) != 0 )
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
      v49 = a1 + 144;
      v50 = *(_QWORD *)(a1 + 144);
      v51 = v11 + 80;
      if ( v50 == a1 + 144 )
        break;
      if ( v51 == v50 )
      {
        v67 = *(_QWORD *)v51;
        v68 = *(_QWORD **)(v11 + 88);
        if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != v51 || *v68 != v51 )
          goto LABEL_100;
        *v68 = v67;
        *(_QWORD *)(v67 + 8) = v68;
        *(_QWORD *)v51 = 0LL;
      }
      else
      {
        NtfsReleaseFcbEx(a1, v50 - 80, 0);
      }
    }
    if ( !*(_QWORD *)v51 )
    {
      v52 = *(__int64 **)(a1 + 152);
      if ( *v52 != v49 )
        goto LABEL_100;
      *(_QWORD *)v51 = v49;
      *(_QWORD *)(v11 + 88) = v52;
      *v52 = v51;
      *(_QWORD *)(a1 + 152) = v51;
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
      NtfsCheckpointCurrentTransaction(a1);
    if ( a6 )
    {
      v25 = *a5;
      v26 = *(_QWORD *)(v12 + 184);
      v84 = v26;
      v81 = 0LL;
      if ( v25 )
      {
        if ( (*(_DWORD *)(v25 + 8) & 1) != 0 )
        {
LABEL_32:
          if ( v25 && (*(_DWORD *)(v25 + 8) & 1) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v25 + 8), 0xFFFFFFFE);
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v26 + 104) + 64LL)) )
            v28 = 0;
          else
            v28 = NtfsAcquireResourceShared(v27, v26, 1u);
          v29 = a6 - 16;
          v30 = a2;
          v31 = *(_QWORD *)(a2 + 528);
          if ( v31 )
          {
            v81 = *(_QWORD *)(v31 + 64);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v81 + 136), 1u);
            v30 = a2;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 64), 0xFFFFFFFF) == 1
            && a6 != *(_QWORD *)(v30 + 288) + 16LL )
          {
            if ( (*(_DWORD *)(v29 + 68) & 1) != 0 )
              *(_WORD *)v29 = 0;
            else
              ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, (PVOID)(a6 - 16));
            if ( v31 )
            {
              v69 = *(_QWORD **)(v31 + 112);
              if ( v69 )
              {
                if ( *v69 == v29 )
                {
                  ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, v69);
                  *(_QWORD *)(v31 + 112) = 0LL;
                }
              }
            }
          }
          if ( v81 )
            ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
          if ( v28 )
          {
            if ( *(_WORD *)v84 == 1794 )
              v53 = (struct _ERESOURCE *)(*(_QWORD *)(v84 + 104) + 64LL);
            else
              v53 = *(struct _ERESOURCE **)(v84 + 8);
            ExReleaseResourceLite(v53);
          }
          v14 = 0;
        }
      }
      else if ( (*(_DWORD *)(v26 + 4) & 4) == 0 )
      {
        goto LABEL_32;
      }
    }
    v11 = a3;
    v32 = *(_DWORD *)(a3 + 4);
    v73 = (v32 & 4) != 0 || a7 == 5 || *a5 && ((*(_DWORD *)(*a5 + 8) & 4) != 0 || (v32 & 0x40000000) != 0);
    if ( *a5 )
    {
      v83 = *(_QWORD *)(*a5 + 72);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      if ( !*(_QWORD *)(*a5 + 72) )
        goto LABEL_59;
      v33 = *a5 + 56;
      v34 = *(_QWORD *)v33;
      v35 = *(_QWORD **)(*a5 + 64);
      if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33 || *v35 != v33 )
        goto LABEL_100;
      *v35 = v34;
      *(_QWORD *)(v34 + 8) = v35;
      *(_QWORD *)(*a5 + 72) = 0LL;
LABEL_59:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v36 = *a5;
      if ( *(_WORD *)*a5 == 1800 )
      {
        v45 = *(void **)(v36 + 152);
        if ( v45 )
        {
          if ( (*(_DWORD *)(v36 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v45);
          else
            ExFreePoolWithTag(v45, 0);
          *(_QWORD *)(*a5 + 152) = 0LL;
          if ( (*(_DWORD *)(*a5 + 4) & 0x1000000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(*a5 + 4), 0xFEFFFFFF);
          v14 = 0;
        }
        v46 = *(void **)(*a5 + 168);
        if ( v46 )
          ExFreePoolWithTag(v46, 0);
        v47 = *(_QWORD *)(*a5 + 136);
        if ( v47 )
        {
          v48 = *(void **)(v47 + 96);
          if ( v48 != (void *)(v47 + 112) )
            ExFreePoolWithTag(v48, 0);
          ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, *(PVOID *)(*a5 + 136));
        }
      }
      if ( (*(_DWORD *)(*a5 + 4) & 0x4000) != 0 )
        ExFreePoolWithTag(*(PVOID *)(*a5 + 24), 0);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v37 = *a5 + 40;
      v38 = *(_QWORD *)v37;
      v39 = *(_QWORD **)(*a5 + 48);
      if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 || *v39 != v37 )
LABEL_100:
        __fastfail(3u);
      *v39 = v38;
      *(_QWORD *)(v38 + 8) = v39;
      *(_QWORD *)(*a5 + 48) = 2989LL;
      *(_QWORD *)(*a5 + 40) = 2989LL;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
      v40 = *(_QWORD *)(*a5 + 80);
      if ( v40 )
      {
        v41 = *(_QWORD *)(a3 + 320);
        v82 = 0LL;
        if ( (*(_DWORD *)(v40 + 4) & 0x20) != 0 )
        {
          TxfTransMgrSearchAddTrans(v41, 0LL, *(_QWORD *)(v40 + 56), 84LL, 0LL, &v82);
          if ( v82 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v82 + 24) + 80LL), 1u);
            v65 = v82;
            if ( *(_QWORD *)(v40 + 64) == *(_QWORD *)(v82 + 304) && *(_DWORD *)(v82 + 12) >= 2u )
            {
              --*(_DWORD *)(v82 + 4);
              *(_DWORD *)(v82 + 12) = *(_DWORD *)(v82 + 12) & 1 | (2 * (*(_DWORD *)(v82 + 12) >> 1) - 2);
              v65 = v82;
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v65 + 24) + 80LL));
            LOBYTE(v66) = 1;
            TxfDereferenceTransaction(&v82, v66);
          }
        }
        if ( (*(_DWORD *)(v40 + 4) & 2) == 0 )
        {
          ObDereferenceObjectDeferDelete(*(PVOID *)(v40 + 56));
          v59 = *(_DWORD *)(v40 + 36) != 0;
          v80 = v59;
          v60 = *(_QWORD *)(v40 + 8);
          v61 = *(_QWORD *)(v60 + 16);
          if ( v61 )
            v62 = *(_QWORD *)(v61 + 64);
          else
            v62 = 0LL;
          v63 = 0;
          v77 = 0;
          do
          {
            v64 = 0LL;
            if ( v62 && !v63 )
            {
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v62 + 136), 1u);
              v63 = 1;
              v77 = 1;
              v64 = 0LL;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v60 + 4));
            if ( v59 )
              --*(_DWORD *)(*(_QWORD *)(v60 + 16) + 32LL);
            if ( !*(_DWORD *)(v60 + 4) )
            {
              v81 = *(_QWORD *)(v60 + 40);
              TxfDeleteTxfVscb((PVOID)v60);
              v63 = 0;
              v77 = 0;
              v59 = 0;
              v80 = 0;
              v64 = v81;
            }
            v60 = v64;
          }
          while ( v64 );
          if ( v63 && v62 )
            ExReleaseResourceLite(*(PERESOURCE *)(v62 + 136));
          v11 = a3;
          v14 = 0;
        }
        ExFreePoolWithTag(*(PVOID *)(v40 + 40), 0);
        ExFreeToLookasideListEx(&TxfFoLookasideList, (PVOID)v40);
      }
      v42 = (_WORD *)*a5;
      if ( *a5 == v11 + 1008 || v42 == (_WORD *)(v11 + 1144) )
      {
        *v42 = 0;
      }
      else
      {
        v43 = *v42 == 1800;
        *v42 = 0;
        v44 = (void *)*a5;
        if ( v43 )
          ExFreeToLookasideListEx(&NtfsCcbLookasideList, v44);
        else
          ExFreeToLookasideListEx(&NtfsCcbDataLookasideList, v44);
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
    NtfsReleaseFcbWithPaging(a1, v11);
  if ( v75 )
    NtfsReleaseVcbCheckDelete((unsigned int *)a1, v10);
  else
    NtfsReleaseVcb(a1, v10);
  if ( v14 != 259 )
  {
    v14 = v74;
    if ( NtfsStatusDebugFlags && v74 && v74 - 298 > 1 && v74 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(a1, v74, 0x8076Au);
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v74, 1u, 1);
  }
  return v14;
}
