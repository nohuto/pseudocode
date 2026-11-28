/*
 * XREFs of TxfUndoRenameStream @ 0x1401F10B8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1E30 (NtfsUpdateDefaultDataScb.c)
 *     NtfsGrowNameBuffer @ 0x1400E3C24 (NtfsGrowNameBuffer.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x14011CDD4 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x14013C5F0 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F93C (NtfsAddPagingIoToFcb.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x140198790 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     NtfsAcquireQuotaControl @ 0x1402074D0 (NtfsAcquireQuotaControl.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     TxfCloseHandlesForTransaction @ 0x140286448 (TxfCloseHandlesForTransaction.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  char v9; // r12
  __int64 v10; // rax
  int v11; // eax
  int v12; // edi
  __int64 idxRecord; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  const CLFS_LSN *v19; // r15
  unsigned int i; // eax
  const CLFS_LSN *v21; // rcx
  __int64 v22; // r14
  __int64 v23; // rdx
  ULONGLONG ullOffset; // rax
  __int64 v25; // rdi
  const CLFS_LSN *v26; // r13
  CLFS_LSN *v27; // rdi
  char v28; // al
  int v29; // ebx
  __int64 v30; // rbx
  __int64 v31; // rcx
  int v32; // r9d
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // edx
  int v40; // edx
  __int64 v41; // r8
  bool v42; // zf
  int v43; // ecx
  __int64 v44; // rdx
  bool v45; // zf
  void *v46; // [rsp+20h] [rbp-1F8h]
  char v47; // [rsp+70h] [rbp-1A8h]
  __int64 v48; // [rsp+78h] [rbp-1A0h] BYREF
  char v49; // [rsp+80h] [rbp-198h]
  char v50; // [rsp+81h] [rbp-197h] BYREF
  char v51; // [rsp+82h] [rbp-196h]
  signed int v52; // [rsp+84h] [rbp-194h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-190h] BYREF
  const CLFS_LSN *v54; // [rsp+90h] [rbp-188h]
  unsigned int v55; // [rsp+98h] [rbp-180h]
  ULONGLONG v56; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-170h]
  int v58[2]; // [rsp+B0h] [rbp-168h] BYREF
  CLFS_LSN *v59; // [rsp+B8h] [rbp-160h]
  __int64 v60; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v62[2]; // [rsp+D0h] [rbp-148h] BYREF
  int v63[4]; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-128h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-120h] BYREF
  CLFS_WRITE_ENTRY v66; // [rsp+100h] [rbp-118h] BYREF
  __int64 v67; // [rsp+110h] [rbp-108h]
  int v68; // [rsp+118h] [rbp-100h]
  __int64 v69[12]; // [rsp+120h] [rbp-F8h] BYREF
  _OWORD v70[3]; // [rsp+180h] [rbp-98h] BYREF
  __int64 v71[2]; // [rsp+1B0h] [rbp-68h]
  __int128 v72; // [rsp+1C0h] [rbp-58h]

  v59 = a4;
  v57 = a3;
  v54 = a2;
  v62[1] = a1;
  plsn1.ullOffset = 0LL;
  v56 = 0LL;
  v64 = 0LL;
  v60 = 0LL;
  *(_OWORD *)v63 = 0LL;
  v65 = 0LL;
  *(_QWORD *)v58 = 0LL;
  v61 = 0LL;
  v48 = 0LL;
  v62[0] = 0LL;
  v50 = 0;
  v9 = 0;
  v49 = 0;
  v51 = 0;
  memset(v69, 0, 0x58uLL);
  HIWORD(v63[0]) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v63[0]) = HIWORD(v63[0]);
  if ( HIWORD(v63[0]) )
    v10 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v10 = 0LL;
  *(_QWORD *)&v63[2] = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v50,
          &v64,
          &v60);
  v12 = v11;
  v52 = v11;
  if ( v11 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22316, "Status", v11);
      if ( v12 == -1073741801
        || (v14 = (unsigned int)(v12 + 1073741697), (unsigned int)v14 <= 0x22)
        && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v16 = (unsigned int)(v12 + 1073741667), (unsigned int)v16 <= 0x23)
             && (v17 = 0x800000041LL, _bittest64(&v17, v16))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31572Du);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31572Eu);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_143;
  }
  NtfsDecodeFileObject(a1, v60, &v65, v58, &v61, v62, 1);
  v19 = *(const CLFS_LSN **)v58;
  if ( !*(_QWORD *)(*(_QWORD *)v58 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v58, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)v19, 0);
    NtfsReleaseFcbEx(a1, (__int64)v19, 0);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v19, 1u) )
  {
    v55 = 0;
    for ( i = 0; ; ++i )
    {
      v55 = i;
      if ( i >= 2 )
        break;
      v21 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v21 || v21 == v19 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v19;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v19, 0LL, 0);
  v22 = v61;
  if ( (*(_DWORD *)(v61 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315753u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v58[0], 3233619LL);
  }
  if ( (v54[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v19[30];
    if ( ClfsLsnLess(v19 + 30, v19 + 32) )
      plsn1 = v19[32];
    if ( v50 )
    {
      if ( (v54[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_143;
        }
        else if ( !ClfsLsnLess(&plsn1, v59) )
        {
          goto LABEL_143;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22404, "Status", v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315785u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315786u);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v25 = v57;
      v26 = v54;
      v28 = TxfAlreadyWroteClr(a1, v54, *(_DWORD *)(v57 + 4), 1);
      idxRecord = 0LL;
      if ( !v28 )
      {
        v70[0] = *(_OWORD *)v25;
        v70[1] = *(_OWORD *)(v25 + 16);
        v70[2] = *(_OWORD *)(v25 + 32);
        *(_OWORD *)v71 = *(_OWORD *)(v25 + 48);
        v72 = *(_OWORD *)(v25 + 64);
        LOWORD(v70[0]) = 65;
        v66.Buffer = v70;
        v66.ByteLength = 80;
        v67 = v25 + 80;
        v68 = *(_DWORD *)(v25 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v26,
          &v66,
          2u,
          ~(unsigned __int8)(v26[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v26[37].ullOffset;
      goto LABEL_64;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v23, &plsn1, v59, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_57:
        v25 = v57;
        v26 = v54;
LABEL_64:
        v56 = ullOffset;
        v9 = 1;
        v49 = 1;
LABEL_65:
        if ( !v9 )
          goto LABEL_143;
        NtfsFlushFcb(a1, v19, 0LL);
        v47 = NtfsLookupInFileRecord(
                a1,
                (__int64)v19,
                &v19[1],
                *(_DWORD *)(v25 + 100),
                (PCUNICODE_STRING)v63,
                0LL,
                1,
                0LL,
                0,
                (__int64)v69);
        v52 = NtOfsCreateAttributeEx(a1, (__int64)v19, (const UNICODE_STRING *)v63, 128, 1, 0, &v48);
        if ( v52 < 0 )
        {
          v29 = v52;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v52 < 0xFFFFFFED
            && v52 != -1073741802
            && v52 != -1073741807
            && (unsigned int)(v52 + 2147483643) > 1
            && v52 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v52, 0x31582Eu);
          }
          NtfsRaiseStatusInternal(a1, v29, 0, v58[0], 3233838LL);
        }
        if ( v19[15].ullOffset )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, v22);
        v30 = v48;
        NtfsSnapshotScb(a1, v48);
        if ( !*(_WORD *)(v22 + 264) || !*(_WORD *)(v30 + 264) )
          v51 = 1;
        if ( *(_QWORD *)(v30 + 24) )
        {
          if ( (*(_DWORD *)(v30 + 200) & 8) != 0 )
          {
            if ( !v47 )
            {
              NtfsCleanupAttributeContext(v31, v69);
              memset(v69, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v30 + 184),
                    (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
                    *(_DWORD *)(v30 + 256),
                    (PCUNICODE_STRING)(v30 + 264),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v69)
              && (*(_DWORD *)(v30 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                3233889,
                v32,
                (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
                *(_QWORD *)(v30 + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315861LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315861u);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v48 + 184) + 8, *(_QWORD *)(v48 + 184), 3233889LL);
            }
            if ( !*(_BYTE *)(v69[0] + 8) )
              NtfsConvertToNonresident(a1, (__int64)v19, v69[0], 1, v69);
          }
          if ( !*(_QWORD *)(v30 + 280) )
            NtfsCreateInternalAttributeStream(a1, v30, 0, 0, (__int64)&unk_140065120, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v30 + 280),
            (struct _CC_FILE_SIZES *)v30,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v31, v69);
        v33 = *(_QWORD *)(v22 + 528);
        if ( v33 )
          NtfsGrowNameBuffer((unsigned __int16 *)(v33 + 8), *(_WORD *)(v30 + 264));
        v34 = *(_QWORD *)(v30 + 528);
        if ( v34 )
          NtfsGrowNameBuffer((unsigned __int16 *)(v34 + 8), *(_WORD *)(v22 + 264));
        NtfsRenameAttributePriv(a1, v22, v30, *(_DWORD *)(v25 + 112) & 1, *(_WORD *)(v25 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v19,
          v35,
          v36,
          (__int64)v46,
          0,
          (v19->offset.cidContainer & 0x100000) == 0,
          &v56,
          &v56,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(v60, (__int64)v19, v62[0]);
        if ( v51 )
          NtfsUpdateDefaultDataScb(v22, v30);
        v37 = *(_QWORD *)(v22 + 528);
        if ( v37 )
        {
          if ( *(_WORD *)(v22 + 264) )
            memmove(*(void **)(v37 + 16), *(const void **)(v22 + 272), *(unsigned __int16 *)(v22 + 264));
          *(_WORD *)(*(_QWORD *)(v22 + 528) + 8LL) = *(_WORD *)(v22 + 264);
        }
        v38 = *(_QWORD *)(v30 + 528);
        if ( v38 )
        {
          if ( *(_WORD *)(v30 + 264) )
            memmove(*(void **)(v38 + 16), *(const void **)(v30 + 272), *(unsigned __int16 *)(v30 + 264));
          *(_WORD *)(*(_QWORD *)(v30 + 528) + 8LL) = *(_WORD *)(v30 + 264);
        }
        NtfsDecrementCloseCounts(a1, v30, 0LL, 1, 0, 1, 0LL);
        *(_QWORD *)(v30 + 464) = 0LL;
        *(_QWORD *)(v30 + 24) = 0LL;
        v39 = *(_DWORD *)(v30 + 200);
        if ( (v39 & 0x20000) == 0 || *(__int64 *)(v30 + 32) >= 0 || *(__int64 *)(v30 + 40) >= 0 )
          goto LABEL_128;
        if ( (v39 & 0x200) != 0 )
          v30 = v48;
        v40 = *(_DWORD *)(v30 + 200);
        if ( (v40 & 0x20000) != 0 )
        {
          v41 = *(_QWORD *)(v30 + 464);
          if ( v41 < 0 )
          {
            v42 = (*(_DWORD *)(v30 + 200) & 0x200) == 0;
            goto LABEL_124;
          }
          if ( *(__int64 *)(v30 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) )
            {
              if ( v41 > 0 )
              {
                if ( (v40 & 0x200) != 0 )
                  v30 = v48;
                *(_QWORD *)(v30 + 464) = 0LL;
              }
              goto LABEL_127;
            }
            if ( (v40 & 0x200) == 0 )
              goto LABEL_126;
            v42 = v41 == 0;
LABEL_124:
            if ( !v42 )
              v30 = v48;
LABEL_126:
            *(_QWORD *)(v30 + 464) = 0LL;
          }
        }
LABEL_127:
        *(_QWORD *)(v30 + 40) = 0LL;
LABEL_128:
        *(_QWORD *)(v30 + 32) = 0LL;
        if ( (*(_DWORD *)(v30 + 200) & 0x200) != 0 )
          v30 = v48;
        v43 = *(_DWORD *)(v30 + 200);
        if ( (v43 & 0x20000) == 0 )
          goto LABEL_142;
        v44 = *(_QWORD *)(v30 + 464);
        if ( v44 < 0 )
          goto LABEL_132;
        if ( *(__int64 *)(v30 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) )
          {
            if ( (v43 & 0x200) == 0 )
            {
LABEL_141:
              *(_QWORD *)(v30 + 464) = 0LL;
              goto LABEL_142;
            }
            v45 = v44 == 0;
LABEL_139:
            if ( !v45 )
              v30 = v48;
            goto LABEL_141;
          }
          if ( v44 > 0 )
          {
LABEL_132:
            v45 = (*(_DWORD *)(v30 + 200) & 0x200) == 0;
            goto LABEL_139;
          }
        }
LABEL_142:
        *(_QWORD *)(v30 + 40) = 0LL;
        *(_DWORD *)(v30 + 256) = 0;
        *(_DWORD *)(v30 + 512) |= 0x40u;
        NtfsTeardownStructures(a1, v30, 0LL, 0, 0LL);
        NtfsReleaseAllResources(a1);
        TxfCloseHandlesForTransaction(a1, v26, 0LL);
        v48 = 0LL;
        goto LABEL_143;
      }
    }
    else
    {
      v27 = v59;
      if ( ClfsLsnLess(&plsn1, v59) )
      {
        ullOffset = v27->ullOffset;
        goto LABEL_57;
      }
    }
    v25 = v57;
    v26 = v54;
    goto LABEL_65;
  }
LABEL_143:
  NtfsCleanupAttributeContext(idxRecord, v69);
}
