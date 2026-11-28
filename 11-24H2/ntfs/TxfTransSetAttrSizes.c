/*
 * XREFs of TxfTransSetAttrSizes @ 0x1402A1420
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfChargeQuotaToTxfFcb @ 0x140103450 (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x140106984 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfFloatNonpagedScb @ 0x14010FD08 (TxfFloatNonpagedScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F93C (NtfsAddPagingIoToFcb.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        LONGLONG a2,
        __int64 a3,
        signed __int64 a4,
        signed __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  char v10; // r12
  CLFS_LSN *v11; // rbx
  BOOLEAN v12; // al
  CLFS_LSN *v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 i; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rsi
  unsigned __int64 *v21; // r14
  __int64 v22; // r9
  __int64 v23; // rcx
  _WORD *PoolWithTag; // r15
  unsigned int v25; // ecx
  int v26; // ecx
  ULONG v27; // r8d
  signed __int64 v28; // r14
  unsigned int j; // ecx
  NTSTATUS v30; // eax
  __int64 v31; // r12
  __int64 k; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int m; // ecx
  NTSTATUS v36; // ebx
  __int64 v37; // r12
  __int64 n; // rax
  __int64 v39; // rcx
  int v40; // eax
  signed __int64 *v41; // r10
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  int v44; // r8d
  bool v45; // zf
  signed __int64 v46; // r9
  int v47; // ecx
  signed __int64 *v48; // rdx
  signed __int64 v49; // r8
  bool v50; // zf
  signed __int64 v51; // rdx
  struct _CC_FILE_SIZES *v52; // r14
  int v53; // eax
  signed __int64 v54; // rcx
  int v55; // edx
  signed __int64 v56; // r9
  bool v57; // zf
  signed __int64 v58; // r8
  CLFS_LSN *v59; // r14
  _QWORD *v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r9
  BOOL v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int16 v66; // r8
  int v67; // eax
  unsigned int v68; // eax
  __int64 v69; // rcx
  unsigned __int64 v70; // rax
  __int64 v71; // rcx
  unsigned __int64 v72; // rax
  __int64 v73; // rcx
  int v74; // ecx
  __int64 v75; // [rsp+20h] [rbp-118h]
  char v76; // [rsp+70h] [rbp-C8h] BYREF
  char v77; // [rsp+71h] [rbp-C7h]
  __int64 v78; // [rsp+78h] [rbp-C0h]
  NTSTATUS Status; // [rsp+80h] [rbp-B8h]
  int v80; // [rsp+84h] [rbp-B4h]
  unsigned int v81; // [rsp+88h] [rbp-B0h]
  int v82; // [rsp+8Ch] [rbp-ACh]
  unsigned int v83; // [rsp+90h] [rbp-A8h]
  int v84; // [rsp+94h] [rbp-A4h]
  __int64 v85; // [rsp+98h] [rbp-A0h] BYREF
  signed __int64 *v86; // [rsp+A0h] [rbp-98h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-90h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-88h] BYREF
  PVOID P; // [rsp+B8h] [rbp-80h]
  __int64 FileInformation; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v91; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v92; // [rsp+D0h] [rbp-68h]
  CLFS_WRITE_ENTRY v93; // [rsp+D8h] [rbp-60h] BYREF
  __int64 v94; // [rsp+E8h] [rbp-50h]
  int v95; // [rsp+F0h] [rbp-48h]
  _WORD *v96; // [rsp+F8h] [rbp-40h]

  v91 = 0LL;
  FileObject = 0LL;
  v10 = 0;
  FileInformation = 0LL;
  v85 = 0LL;
  v76 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v11 = (CLFS_LSN *)(a3 + 104);
    v12 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v13 = a6;
    if ( !v12 )
      v13 = v11;
    plsn1 = v13;
  }
  v14 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v76,
          &v91,
          &FileObject);
  Status = v14;
  if ( v14 >= 0 && !v76 )
  {
    v15 = *((_QWORD *)FileObject + 3);
    v78 = v15;
    v92 = v15;
    v16 = *(_QWORD *)(v15 + 184);
    if ( !*(_QWORD *)(v16 + 112) )
    {
      NtfsAcquireExclusiveFcb(a1, v16, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, *(_QWORD *)(v15 + 184), 0);
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 184), 0);
    }
    v17 = *(_QWORD *)(v15 + 184);
    if ( NtfsAcquirePagingResourceExclusive(a1, v17, 1u) )
    {
      v80 = 0;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v80 = i;
        if ( (unsigned int)i >= 2 )
          break;
        v19 = *(_QWORD *)(a1 + 8 * i + 40);
        if ( !v19 || v19 == v17 )
        {
          *(_QWORD *)(a1 + 8 * i + 40) = v17;
          break;
        }
      }
    }
    v77 = 1;
    if ( (*(_DWORD *)(v15 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3179F3u);
      ExRaiseStatus(-1073741202);
    }
    if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v15, 0);
      TxfRebuildTxfStructuresForRecovery(a1, v15, a2, &v85);
      v20 = *(_QWORD **)(*(_QWORD *)(v15 + 528) + 56LL);
      v21 = v20 + 10;
      if ( (*(_DWORD *)(v15 + 200) & 8) != 0 )
        *v21 = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      else
        *v21 = -*(_DWORD *)(*(_QWORD *)(v15 + 192) + 356LL) & (unsigned __int64)(a4
                                                                               + *(_DWORD *)(*(_QWORD *)(v15 + 192)
                                                                                           + 356LL)
                                                                               - 1);
      v22 = *(_QWORD *)(a3 + 160);
      if ( v22 )
      {
        TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(v15 + 184), 0LL, v22);
        NtfsCheckpointCurrentTransaction(a1);
      }
      v20[12] = a5;
      v20[11] = a4;
      v20[33] = v21;
      ExReleaseResourceLite(*(PERESOURCE *)(v85 + 136));
      v85 = 0LL;
      goto LABEL_213;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v15 + 184) + 328LL) )
      TxfRebuildTxfStructuresForRecovery(a1, v15, a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, 0x31667854u);
        v96 = PoolWithTag;
        P = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v25 = *(_DWORD *)(a3 + 64);
        if ( v25 > 0xB0 )
          v25 = 176;
        memmove(PoolWithTag, (const void *)a3, v25);
        v93.Buffer = PoolWithTag;
        v93.ByteLength = 176;
        v26 = 2 * (*(unsigned __int16 *)(a3 + 96) + *(unsigned __int16 *)(a3 + 88));
        v27 = 1;
        if ( (unsigned int)(v26 + 176) > 0xB0 )
        {
          v94 = a3 + 176;
          v95 = v26;
          v27 = 2;
        }
        *PoolWithTag = 65;
        *((_DWORD *)PoolWithTag + 1) = 9;
        v28 = a5;
        *((_QWORD *)PoolWithTag + 16) = a5;
        *((_QWORD *)PoolWithTag + 17) = a4;
        *((_QWORD *)PoolWithTag + 15) = 0LL;
        *((_QWORD *)PoolWithTag + 14) = 0LL;
        TxfTransWriteLogArray(a2, &v93, v27, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
LABEL_42:
        if ( *(_QWORD *)(v15 + 32) != a4 )
        {
          FileInformation = a4;
          NtfsReleasePagingResourcePriv(v23, *(_QWORD *)(v15 + 184));
          if ( a1 )
          {
            v81 = 0;
            for ( j = 0; ; ++j )
            {
              v81 = j;
              if ( j >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v15 + 184) )
                *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
          v77 = 0;
          while ( 1 )
          {
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            NtfsPurgeFileRecordCache(a1);
            v30 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
            Status = v30;
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            if ( !v30 )
              break;
            if ( v30 != -1073741245 || (*(_DWORD *)(a2 + 16) & 8) != 0 || (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
            {
              v36 = Status;
              if ( NtfsStatusDebugFlags
                && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
                && (unsigned int)Status < 0xFFFFFFED
                && Status != -1073741608
                && Status != -1073741802
                && Status != -1073741807
                && (unsigned int)(Status + 2147483643) > 1
                && Status != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Status, 0x317B12u);
              }
              ExRaiseStatus(v36);
            }
            v31 = *(_QWORD *)(v15 + 184);
            if ( NtfsAcquirePagingResourceExclusive(a1, v31, 1u) )
            {
              v82 = 0;
              for ( k = 0LL; ; k = (unsigned int)(k + 1) )
              {
                v82 = k;
                if ( (unsigned int)k >= 2 )
                  break;
                v33 = *(_QWORD *)(a1 + 8 * k + 40);
                if ( !v33 || v33 == v31 )
                {
                  *(_QWORD *)(a1 + 8 * k + 40) = v31;
                  break;
                }
              }
            }
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 184), 0LL, 4);
            TxfFloatNonpagedScb(a1, (_QWORD *)v15);
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v15 + 184), 0);
            NtfsReleasePagingResourcePriv(v34, *(_QWORD *)(v15 + 184));
            if ( a1 )
            {
              v83 = 0;
              for ( m = 0; ; ++m )
              {
                v83 = m;
                if ( m >= 2 )
                  break;
                if ( *(_QWORD *)(a1 + 8LL * m + 40) == *(_QWORD *)(v15 + 184) )
                  *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
              }
            }
          }
          v10 = 0;
        }
        if ( !v77 )
        {
          v37 = *(_QWORD *)(v15 + 184);
          if ( NtfsAcquirePagingResourceExclusive(a1, v37, 1u) )
          {
            v84 = 0;
            for ( n = 0LL; ; n = (unsigned int)(n + 1) )
            {
              v84 = n;
              if ( (unsigned int)n >= 2 )
                break;
              v39 = *(_QWORD *)(a1 + 8 * n + 40);
              if ( !v39 || v39 == v37 )
              {
                *(_QWORD *)(a1 + 8 * n + 40) = v37;
                break;
              }
            }
          }
          if ( (*(_DWORD *)(v15 + 512) & 0x10000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317B27u);
            ExRaiseStatus(-1073741202);
          }
          v10 = 0;
        }
        v86 = (signed __int64 *)(v15 + 40);
        if ( *(_QWORD *)(v15 + 40) <= v28 )
          goto LABEL_169;
        NtfsPurgeFileRecordCache(a1);
        NtfsCreateInternalAttributeStream(a1, v15, 0, 0, 0LL, 0LL);
        v40 = *(_DWORD *)(v15 + 200);
        v41 = v86;
        if ( (v40 & 0x20000) == 0 || *(_QWORD *)(v15 + 32) >= v28 )
          goto LABEL_122;
        v42 = *(_QWORD *)(v15 + 464);
        v43 = v42;
        if ( v28 < v42 )
          v43 = v28;
        if ( v43 <= *v86 )
        {
LABEL_122:
          *(_QWORD *)(v15 + 32) = v28;
          if ( (*(_DWORD *)(v15 + 200) & 0x200) != 0 )
            v15 = v78;
          v47 = *(_DWORD *)(v15 + 200);
          if ( (v47 & 0x20000) != 0 )
          {
            v48 = (signed __int64 *)(v15 + 464);
            v49 = *(_QWORD *)(v15 + 464);
            if ( v49 < v28 )
            {
              v50 = (*(_DWORD *)(v15 + 200) & 0x200) == 0;
              goto LABEL_140;
            }
            if ( *(_QWORD *)(v15 + 40) <= v28 )
              goto LABEL_143;
            if ( !*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) )
            {
              if ( (v47 & 0x200) == 0 )
              {
LABEL_142:
                *v48 = v28;
                goto LABEL_143;
              }
              v50 = v49 == v28;
LABEL_140:
              if ( !v50 )
                v15 = v78;
              goto LABEL_142;
            }
            if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v47 & 0x200) != 0 && v49 != 0x7FFFFFFFFFFFFFFFLL )
                v15 = v78;
              *(_QWORD *)(v15 + 464) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v51 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v49 )
              {
                if ( (v47 & 0x200) != 0 )
                  v15 = v78;
                *(_QWORD *)(v15 + 464) = v51;
              }
            }
          }
LABEL_143:
          *v41 = v28;
          if ( *(_QWORD *)(v15 + 464) > v28 )
            *(_QWORD *)(v15 + 464) = v28;
          v52 = (struct _CC_FILE_SIZES *)(v15 + 24);
          NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 280), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
          v53 = *(_DWORD *)(v15 + 200);
          if ( (v53 & 0x20000) == 0 || *(_QWORD *)(v15 + 32) >= a4 )
            goto LABEL_168;
          v54 = *(_QWORD *)(v15 + 464);
          if ( a4 < v54 )
            v54 = a4;
          if ( v54 <= *(_QWORD *)(v15 + 40) )
            goto LABEL_168;
          if ( (v53 & 0x200) != 0 )
            v15 = v78;
          v55 = *(_DWORD *)(v15 + 200);
          if ( (v55 & 0x20000) != 0 )
          {
            v56 = *(_QWORD *)(v15 + 464);
            if ( v56 < v54 )
            {
              v57 = (*(_DWORD *)(v15 + 200) & 0x200) == 0;
              goto LABEL_164;
            }
            if ( *(_QWORD *)(v15 + 40) > v54 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) && v54 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v58 < v56 )
                {
                  if ( (v55 & 0x200) != 0 )
                    v15 = v78;
                  *(_QWORD *)(v15 + 464) = v58;
                }
                goto LABEL_167;
              }
              if ( (v55 & 0x200) == 0 )
                goto LABEL_166;
              v57 = v56 == v54;
LABEL_164:
              if ( !v57 )
                v15 = v78;
LABEL_166:
              *(_QWORD *)(v15 + 464) = v54;
            }
          }
LABEL_167:
          *v86 = v54;
LABEL_168:
          *(_QWORD *)(v15 + 32) = a4;
          NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 280), v52, v15);
          NtfsAcquireExclusiveScbEx(a1, v15, 0);
          v10 = 1;
          NtfsWriteFileSizes(a1, v15, 0LL, 0, 1, 1);
LABEL_169:
          if ( !v10 )
            NtfsAcquireExclusiveScbEx(a1, v15, 0);
          NtfsFlushFcb(a1, *(_QWORD *)(v15 + 184), 0);
          if ( a7 )
            v59 = (CLFS_LSN *)(a2 + 296);
          else
            v59 = plsn1;
          v60 = (_QWORD *)((unsigned __int64)v59 & -(__int64)(ClfsLsnLess(
                                                                (const CLFS_LSN *)(*(_QWORD *)(v92 + 184) + 256LL),
                                                                v59) != 0));
          v63 = v59 && (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 4LL) & 0x100000) == 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            *(_QWORD *)(v15 + 184),
            v61,
            v62,
            v75,
            0,
            v63,
            v59,
            v60,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
            TxfUnchargeQuotaFromTxfFcb(a1, *(_QWORD *)(v15 + 184), *(_QWORD *)(a3 + 160));
          NtfsCheckpointCurrentTransaction(a1);
          v64 = *(_QWORD *)(v15 + 528);
          if ( v64 )
          {
            *(_QWORD *)(v64 + 96) = *(_QWORD *)(v15 + 40);
            *(_QWORD *)(*(_QWORD *)(v15 + 528) + 104LL) = *(_QWORD *)(v15 + 32);
            *(_DWORD *)(*(_QWORD *)(v15 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v15 + 528) + 24LL);
          }
          v65 = *(_QWORD *)(v15 + 528);
          if ( v65 )
          {
            v66 = *(_WORD *)(a3 + 170);
            if ( (v66 & 4) != 0 && (*(_BYTE *)(a1 + 428) & 0x40) != 0 )
            {
              v67 = *(_DWORD *)(v65 + 24);
              v68 = (v66 & 1) != 0 ? v67 | 8 : v67 & 0xFFFFFFF7;
              *(_DWORD *)(v65 + 24) = v68;
              v69 = *(_QWORD *)(*(_QWORD *)(v15 + 528) + 56LL);
              if ( v69 )
              {
                while ( *(_WORD *)(v69 + 304) != *(_WORD *)(a3 + 168) )
                {
                  _InterlockedOr((volatile signed __int32 *)(v69 + 8), 0x2000u);
                  v69 = *(_QWORD *)(v69 + 32);
                }
                if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
                  _InterlockedOr((volatile signed __int32 *)(v69 + 8), 4u);
                else
                  _InterlockedAnd((volatile signed __int32 *)(v69 + 8), 0xFFFFFFFB);
                *(_QWORD *)(v69 + 88) = *(_QWORD *)(a3 + 152);
                *(_QWORD *)(v69 + 96) = *(_QWORD *)(a3 + 144);
              }
            }
          }
          goto LABEL_213;
        }
        if ( (v40 & 0x200) != 0 )
        {
          v42 = *(_QWORD *)(v15 + 464);
          v15 = v78;
        }
        v44 = *(_DWORD *)(v15 + 200);
        if ( (v44 & 0x20000) != 0 )
        {
          if ( v42 < v43 )
          {
            v45 = (*(_DWORD *)(v15 + 200) & 0x200) == 0;
            goto LABEL_118;
          }
          if ( *(_QWORD *)(v15 + 40) > v43 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) )
            {
              if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v44 & 0x200) != 0 && v42 != 0x7FFFFFFFFFFFFFFFLL )
                  v15 = v78;
                *(_QWORD *)(v15 + 464) = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v46 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v46 < v42 )
                {
                  if ( (v44 & 0x200) != 0 )
                    v15 = v78;
                  *(_QWORD *)(v15 + 464) = v46;
                }
              }
              goto LABEL_121;
            }
            if ( (v44 & 0x200) == 0 )
              goto LABEL_120;
            v45 = v42 == v43;
LABEL_118:
            if ( !v45 )
              v15 = v78;
LABEL_120:
            *(_QWORD *)(v15 + 464) = v43;
          }
        }
LABEL_121:
        *v41 = v43;
        goto LABEL_122;
      }
    }
    else if ( !ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(v15 + 184) + 240LL), plsn1) )
    {
      goto LABEL_213;
    }
    v28 = a5;
    goto LABEL_42;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31173, "Status", v14);
    if ( v14 == -1073741801
      || (v70 = (unsigned int)(v14 + 1073741697), (unsigned int)v70 <= 0x22)
      && (v71 = 0x408000001LL, _bittest64(&v71, v70)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v72 = (unsigned int)(v14 + 1073741667), (unsigned int)v72 <= 0x23)
           && (v73 = 0x800000041LL, _bittest64(&v73, v72))
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v74 = 2097219, _bittest(&v74, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3179C6u);
  }
LABEL_213:
  if ( v85 )
    ExReleaseResourceLite(*(PERESOURCE *)(v85 + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
