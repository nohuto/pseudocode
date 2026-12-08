/*
 * XREFs of TxfUndoRenameStream
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsFlushFcb
 *     NtfsGrowNameBuffer
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfAlreadyWroteClr
 *     TxfCloseHandlesForTransaction
 *     TxfOpenFileCheckId
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoRenameStream(_LIST_ENTRY *a1, __int64 a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  char v9; // r12
  __int64 v10; // rax
  int v11; // eax
  int v12; // edi
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r15
  unsigned int i; // eax
  __int64 v21; // rcx
  __int64 v22; // r14
  __int64 v23; // rdx
  ULONGLONG Internal; // rax
  __int64 v25; // rdi
  const CLFS_LSN *v26; // r13
  CLFS_LSN *v27; // rdi
  char v28; // al
  unsigned int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // edx
  int v41; // edx
  __int64 v42; // r8
  bool v43; // zf
  int v44; // ecx
  __int64 v45; // rdx
  bool v46; // zf
  int v47; // [rsp+20h] [rbp-1F8h]
  char v48; // [rsp+70h] [rbp-1A8h]
  __int64 v49; // [rsp+78h] [rbp-1A0h] BYREF
  char v50; // [rsp+80h] [rbp-198h]
  char v51; // [rsp+81h] [rbp-197h] BYREF
  char v52; // [rsp+82h] [rbp-196h]
  signed int Attribute; // [rsp+84h] [rbp-194h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-190h] BYREF
  const CLFS_LSN *v55; // [rsp+90h] [rbp-188h]
  unsigned int v56; // [rsp+98h] [rbp-180h]
  CLFS_LSN v57; // [rsp+A0h] [rbp-178h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-170h]
  int v59[2]; // [rsp+B0h] [rbp-168h] BYREF
  CLFS_LSN *v60; // [rsp+B8h] [rbp-160h]
  PFILE_OBJECT v61; // [rsp+C0h] [rbp-158h] BYREF
  __int64 v62; // [rsp+C8h] [rbp-150h] BYREF
  __int64 v63[2]; // [rsp+D0h] [rbp-148h] BYREF
  int v64[4]; // [rsp+E0h] [rbp-138h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-128h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-120h] BYREF
  CLFS_WRITE_ENTRY v67; // [rsp+100h] [rbp-118h] BYREF
  __int64 v68; // [rsp+110h] [rbp-108h]
  int v69; // [rsp+118h] [rbp-100h]
  __int64 v70[12]; // [rsp+120h] [rbp-F8h] BYREF
  _OWORD v71[3]; // [rsp+180h] [rbp-98h] BYREF
  __int64 v72[2]; // [rsp+1B0h] [rbp-68h]
  __int128 v73; // [rsp+1C0h] [rbp-58h]

  v60 = a4;
  v58 = a3;
  v55 = (const CLFS_LSN *)a2;
  v63[1] = (__int64)a1;
  plsn1.Internal = 0LL;
  v57.Internal = 0LL;
  v65 = 0LL;
  v61 = 0LL;
  *(_OWORD *)v64 = 0LL;
  v66 = 0LL;
  *(_QWORD *)v59 = 0LL;
  v62 = 0LL;
  v49 = 0LL;
  v63[0] = 0LL;
  v51 = 0;
  v9 = 0;
  v50 = 0;
  v52 = 0;
  memset(v70, 0, 0x58uLL);
  HIWORD(v64[0]) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v64[0]) = HIWORD(v64[0]);
  if ( HIWORD(v64[0]) )
  {
    v10 = a3 + *(unsigned __int16 *)(a3 + 98);
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)&v64[2] = v10;
  v11 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v51,
          &v65,
          &v61);
  v12 = v11;
  Attribute = v11;
  if ( v11 < 0 )
  {
    v13 = *(unsigned int *)(a2 + 16);
    if ( (v13 & 0x10) != 0 )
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31572Du);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31572Eu);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    goto LABEL_143;
  }
  NtfsDecodeFileObject((__int64)a1, v61, &v66, v59, &v62, v63, 1);
  v19 = *(_QWORD *)v59;
  if ( !*(_QWORD *)(*(_QWORD *)v59 + 112LL) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v59, 0LL, 0);
    NtfsAddPagingIoToFcb((__int64)a1, v19, 0);
    NtfsReleaseFcbEx((__int64)a1, v19, 0);
  }
  if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v19, 1u) )
  {
    v56 = 0;
    for ( i = 0; ; ++i )
    {
      v56 = i;
      if ( i >= 2 )
      {
        break;
      }
      v21 = *((_QWORD *)&a1[2].Blink + i);
      if ( !v21 || v21 == v19 )
      {
        *((_QWORD *)&a1[2].Blink + i) = v19;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v19, 0LL, 0);
  v22 = v62;
  if ( (*(_DWORD *)(v62 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315753u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, *(__int64 *)v59, 3233619LL);
  }
  if ( (v55[2].Internal & 0x1000) == 0 )
  {
    plsn1.Internal = *(_QWORD *)(v19 + 240);
    if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 240), (const CLFS_LSN *)(v19 + 256)) )
    {
      plsn1.Internal = *(_QWORD *)(v19 + 256);
    }
    if ( v51 )
    {
      if ( (v55[2].Internal & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
          {
            goto LABEL_143;
          }
        }
        else if ( !ClfsLsnLess(&plsn1, v60) )
        {
          goto LABEL_143;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22404, "Status", v12);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315785u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315786u);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    if ( a6 )
    {
      v25 = v58;
      v26 = v55;
      v28 = TxfAlreadyWroteClr((__int64)a1, v55, *(_DWORD *)(v58 + 4), 1);
      v13 = 0LL;
      if ( !v28 )
      {
        v71[0] = *(_OWORD *)v25;
        v71[1] = *(_OWORD *)(v25 + 16);
        v71[2] = *(_OWORD *)(v25 + 32);
        *(_OWORD *)v72 = *(_OWORD *)(v25 + 48);
        v73 = *(_OWORD *)(v25 + 64);
        LOWORD(v71[0]) = 65;
        v67.Buffer = v71;
        v67.ByteLength = 80;
        v68 = v25 + 80;
        v69 = *(_DWORD *)(v25 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v26,
          &v67,
          2u,
          ~(unsigned __int8)(LODWORD(v26[2].Internal) >> 3) & 4,
          (__int64)a1,
          0,
          1,
          0,
          0LL);
      }
      Internal = v26[37].Internal;
      goto LABEL_64;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v23, &plsn1, v60, plsn2) )
      {
        Internal = plsn2->Internal;
LABEL_57:
        v25 = v58;
        v26 = v55;
LABEL_64:
        v57.Internal = Internal;
        v9 = 1;
        v50 = 1;
LABEL_65:
        if ( !v9 )
        {
          goto LABEL_143;
        }
        NtfsFlushFcb(a1, v19, 0);
        v48 = NtfsLookupInFileRecord(
                a1,
                v19,
                (_DWORD *)(v19 + 8),
                *(unsigned int *)(v25 + 100),
                (PCUNICODE_STRING)v64,
                0LL,
                1u,
                0LL,
                0,
                (__int64)v70);
        Attribute = NtOfsCreateAttributeEx((__int64)a1, v19, (UNICODE_STRING *)v64, 0x80u, 1, 0, (__int16 **)&v49);
        if ( Attribute < 0 )
        {
          v29 = Attribute;
          if ( NtfsStatusDebugFlags
            && (unsigned int)Attribute < 0xFFFFFFED
            && Attribute != -1073741802
            && Attribute != -1073741807
            && (unsigned int)(Attribute + 2147483643) > 1
            && Attribute != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, Attribute, 0x31582Eu);
          }
          NtfsRaiseStatusInternal((__int64)a1, v29, 0LL, *(__int64 *)v59, 3233838LL);
        }
        v30 = *(_QWORD *)(v19 + 120);
        if ( v30 )
        {
          NtfsAcquireQuotaControl((__int64)a1, v30);
        }
        NtfsSnapshotScb(a1, v22);
        v31 = v49;
        NtfsSnapshotScb(a1, v49);
        if ( !*(_WORD *)(v22 + 264) || !*(_WORD *)(v31 + 264) )
        {
          v52 = 1;
        }
        if ( *(_QWORD *)(v31 + 24) )
        {
          if ( (*(_DWORD *)(v31 + 200) & 8) != 0 )
          {
            if ( !v48 )
            {
              NtfsCleanupAttributeContext(v32, v70);
              memset(v70, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v31 + 184),
                    (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
                    *(unsigned int *)(v31 + 256),
                    (PCUNICODE_STRING)(v31 + 264),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v70)
              && (*(_DWORD *)(v31 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)a1,
                2,
                0xA900315861LL,
                v33,
                (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
                *(_QWORD *)(v31 + 184),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900315861LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315861u);
              }
              NtfsRaiseStatusInternal(
                (__int64)a1,
                0xC0000102,
                (__int64 *)(*(_QWORD *)(v49 + 184) + 8LL),
                *(_QWORD *)(v49 + 184),
                3233889LL);
            }
            if ( !*(_BYTE *)(v70[0] + 8) )
            {
              NtfsConvertToNonresident((__int64)a1, v19, v70[0], 1, v70);
            }
          }
          if ( !*(_QWORD *)(v31 + 280) )
          {
            NtfsCreateInternalAttributeStream((__int64)a1, v31, 0, 0, (__int64)&unk_140065120, 0LL);
          }
          NtfsDeleteAllocation(
            (__int64)a1,
            *(_FILE_OBJECT **)(v31 + 280),
            (_CC_FILE_SIZES *)v31,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsCleanupAttributeContext(v32, v70);
        v34 = *(_QWORD *)(v22 + 528);
        if ( v34 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v34 + 8), *(_WORD *)(v31 + 264));
        }
        v35 = *(_QWORD *)(v31 + 528);
        if ( v35 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v35 + 8), *(_WORD *)(v22 + 264));
        }
        NtfsRenameAttributePriv(a1, v22, v31, *(_DWORD *)(v25 + 112) & 1, *(_WORD *)(v25 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v19,
          v36,
          v37,
          v47,
          0,
          (*(_DWORD *)(v19 + 4) & 0x100000) == 0,
          &v57,
          &v57,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction((__int64)a1);
        NtfsUpdateFileTimestampsForModification(v61, v19, v63[0]);
        if ( v52 )
        {
          NtfsUpdateDefaultDataScb(v22, v31);
        }
        v38 = *(_QWORD *)(v22 + 528);
        if ( v38 )
        {
          if ( *(_WORD *)(v22 + 264) )
          {
            memmove(*(void **)(v38 + 16), *(const void **)(v22 + 272), *(unsigned __int16 *)(v22 + 264));
          }
          *(_WORD *)(*(_QWORD *)(v22 + 528) + 8LL) = *(_WORD *)(v22 + 264);
        }
        v39 = *(_QWORD *)(v31 + 528);
        if ( v39 )
        {
          if ( *(_WORD *)(v31 + 264) )
          {
            memmove(*(void **)(v39 + 16), *(const void **)(v31 + 272), *(unsigned __int16 *)(v31 + 264));
          }
          *(_WORD *)(*(_QWORD *)(v31 + 528) + 8LL) = *(_WORD *)(v31 + 264);
        }
        NtfsDecrementCloseCounts((__int64)a1, v31, 0LL, 1, 0, 1, 0LL);
        *(_QWORD *)(v31 + 464) = 0LL;
        *(_QWORD *)(v31 + 24) = 0LL;
        v40 = *(_DWORD *)(v31 + 200);
        if ( (v40 & 0x20000) == 0 || *(__int64 *)(v31 + 32) >= 0 || *(__int64 *)(v31 + 40) >= 0 )
        {
          goto LABEL_128;
        }
        if ( (v40 & 0x200) != 0 )
        {
          v31 = v49;
        }
        v41 = *(_DWORD *)(v31 + 200);
        if ( (v41 & 0x20000) != 0 )
        {
          v42 = *(_QWORD *)(v31 + 464);
          if ( v42 < 0 )
          {
            v43 = (*(_DWORD *)(v31 + 200) & 0x200) == 0;
            goto LABEL_124;
          }
          if ( *(__int64 *)(v31 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v31 + 288) + 16LL) )
            {
              if ( v42 > 0 )
              {
                if ( (v41 & 0x200) != 0 )
                {
                  v31 = v49;
                }
                *(_QWORD *)(v31 + 464) = 0LL;
              }
              goto LABEL_127;
            }
            if ( (v41 & 0x200) == 0 )
            {
              goto LABEL_126;
            }
            v43 = v42 == 0;
LABEL_124:
            if ( !v43 )
            {
              v31 = v49;
            }
LABEL_126:
            *(_QWORD *)(v31 + 464) = 0LL;
          }
        }
LABEL_127:
        *(_QWORD *)(v31 + 40) = 0LL;
LABEL_128:
        *(_QWORD *)(v31 + 32) = 0LL;
        if ( (*(_DWORD *)(v31 + 200) & 0x200) != 0 )
        {
          v31 = v49;
        }
        v44 = *(_DWORD *)(v31 + 200);
        if ( (v44 & 0x20000) == 0 )
        {
          goto LABEL_142;
        }
        v45 = *(_QWORD *)(v31 + 464);
        if ( v45 < 0 )
        {
          goto LABEL_132;
        }
        if ( *(__int64 *)(v31 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v31 + 288) + 16LL) )
          {
            if ( (v44 & 0x200) == 0 )
            {
LABEL_141:
              *(_QWORD *)(v31 + 464) = 0LL;
              goto LABEL_142;
            }
            v46 = v45 == 0;
LABEL_139:
            if ( !v46 )
            {
              v31 = v49;
            }
            goto LABEL_141;
          }
          if ( v45 > 0 )
          {
LABEL_132:
            v46 = (*(_DWORD *)(v31 + 200) & 0x200) == 0;
            goto LABEL_139;
          }
        }
LABEL_142:
        *(_QWORD *)(v31 + 40) = 0LL;
        *(_DWORD *)(v31 + 256) = 0;
        *(_DWORD *)(v31 + 512) |= 0x40u;
        NtfsTeardownStructures((__int64)a1, v31, 0LL, 0, 0LL);
        NtfsReleaseAllResources((__int64)a1);
        TxfCloseHandlesForTransaction((__int64)a1, (__int64)v26, 0);
        v49 = 0LL;
        goto LABEL_143;
      }
    }
    else
    {
      v27 = v60;
      if ( ClfsLsnLess(&plsn1, v60) )
      {
        Internal = v27->Internal;
        goto LABEL_57;
      }
    }
    v25 = v58;
    v26 = v55;
    goto LABEL_65;
  }
LABEL_143:
  NtfsCleanupAttributeContext(v13, v70);
}
