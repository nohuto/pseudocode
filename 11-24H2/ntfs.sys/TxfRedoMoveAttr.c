/*
 * XREFs of TxfRedoMoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsFlushFcb
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRedoUndoMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v7; // r12
  __int64 v8; // rcx
  int v9; // ebx
  PFILE_OBJECT v10; // r12
  __int64 v11; // rsi
  __int64 v12; // r13
  __int64 v13; // r15
  BOOLEAN v14; // al
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r8d
  BOOLEAN v21; // al
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  WCHAR *v27; // rax
  int v28; // ebx
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 j; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  CLFS_LSN *v39; // rbx
  CLFS_LSN *v40; // r12
  char v41; // dl
  __int16 *v42; // r14
  __int64 v43; // rcx
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  CLFS_LSN *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // eax
  char v51; // al
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  unsigned int k; // eax
  __int64 v56; // rcx
  unsigned int m; // eax
  int v58; // eax
  int v59; // esi
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  unsigned __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  _FILE_OBJECT *v65; // r14
  _QWORD *FsContext; // rsi
  __int64 v67; // rdx
  unsigned __int32 v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  PFILE_OBJECT v76; // rcx
  _DWORD *v77; // rax
  int v78; // [rsp+20h] [rbp-188h]
  int v79; // [rsp+20h] [rbp-188h]
  char v80; // [rsp+70h] [rbp-138h]
  char v81; // [rsp+71h] [rbp-137h]
  NTSTATUS Status[2]; // [rsp+78h] [rbp-130h]
  unsigned int Statusa; // [rsp+78h] [rbp-130h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-130h]
  PFILE_OBJECT v85; // [rsp+90h] [rbp-118h] BYREF
  __int64 FileInformation; // [rsp+98h] [rbp-110h] BYREF
  CLFS_LSN *plsn2; // [rsp+A0h] [rbp-108h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  PRTL_AVL_TABLE *v89; // [rsp+B0h] [rbp-F8h]
  __int64 v90; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING v91; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v92[4]; // [rsp+D0h] [rbp-D8h] BYREF
  int *v93[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v94; // [rsp+150h] [rbp-58h] BYREF

  plsn2 = a4;
  v89 = (PRTL_AVL_TABLE *)a2;
  v92[2] = a1;
  v7 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)Status = v7;
  v92[1] = v7;
  v90 = 0LL;
  v92[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v94 = 0LL;
  v80 = 0;
  memset(v93, 0, 0x58uLL);
  v81 = 0;
  v91 = 0LL;
  v85 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( (unsigned int)TxfOpenFileCheckId(
                       (_LIST_ENTRY *)a1,
                       (PRTL_AVL_TABLE *)a2,
                       a3,
                       (unsigned __int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v90,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v94 = *(_QWORD *)(a3 + 80);
    v9 = TxfOpenFileCheckId(
           (_LIST_ENTRY *)a1,
           (PRTL_AVL_TABLE *)a2,
           a3,
           (unsigned __int64 *)&v94,
           0LL,
           2,
           *(_BYTE *)(a3 + 74) & 8,
           0LL,
           v92,
           &FileInformation);
    v10 = FileObject;
    if ( FileObject )
    {
      v11 = *((_QWORD *)FileObject->FsContext + 23);
    }
    else
    {
      v11 = 0LL;
    }
    v12 = FileInformation;
    v8 = 0LL;
    if ( FileInformation )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 184LL);
    }
    else
    {
      v13 = 0LL;
    }
    if ( !FileObject )
    {
      goto LABEL_51;
    }
    if ( !FileInformation )
    {
      v14 = ClfsLsnLess((const CLFS_LSN *)(v11 + 240), plsn2);
      v8 = 0LL;
      if ( v14 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19543, "Status", v9);
        if ( v9 == -1073741801
          || (v15 = (unsigned int)(v9 + 1073741697), (unsigned int)v15 <= 0x22)
          && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
        {
          v8 = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v9 == -1072037845
               || v9 == -1073741202
               || v9 == -1073741435
               || v9 == -1073741496
               || (v17 = (unsigned int)(v9 + 1073741667), (unsigned int)v17 <= 0x23)
               && (v18 = 0x800000041LL, _bittest64(&v18, v17))
               || (v8 = (unsigned int)(v9 + 1073741811), (unsigned int)v8 <= 0x15)
               && (v19 = 2097219, _bittest(&v19, v8))
               || v9 == -2147483626
               || v9 == -1072037841 )
        {
          v8 = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_194;
        }
        v20 = 3230808;
        goto LABEL_30;
      }
    }
    if ( !v10 )
    {
LABEL_51:
      if ( v12 )
      {
        v21 = ClfsLsnLess((const CLFS_LSN *)(v13 + 240), plsn2);
        v8 = 0LL;
        if ( v21 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19557, "Status", v9);
          if ( v9 == -1073741801
            || (v22 = (unsigned int)(v9 + 1073741697), (unsigned int)v22 <= 0x22)
            && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
          {
            v8 = (__int64)TxfData;
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v9 == -1072037845
                 || v9 == -1073741202
                 || v9 == -1073741435
                 || v9 == -1073741496
                 || (v24 = (unsigned int)(v9 + 1073741667), (unsigned int)v24 <= 0x23)
                 && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                 || (v8 = (unsigned int)(v9 + 1073741811), (unsigned int)v8 <= 0x15)
                 && (v26 = 2097219, _bittest(&v26, v8))
                 || v9 == -2147483626
                 || v9 == -1072037841 )
          {
            v8 = (__int64)TxfData;
            ++*((_DWORD *)TxfData + 4);
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_194;
          }
          v20 = 3230822;
          goto LABEL_30;
        }
      }
      if ( !v10 )
      {
        goto LABEL_192;
      }
    }
    if ( !v12 )
    {
LABEL_192:
      if ( ((_DWORD)v89[2] & 0x10) == 0 )
      {
        goto LABEL_194;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19574, "Status", v9);
      if ( v9 == -1073741801
        || (v71 = (unsigned int)(v9 + 1073741697), (unsigned int)v71 <= 0x22)
        && (v72 = 0x408000001LL, _bittest64(&v72, v71)) )
      {
        v8 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (v73 = (unsigned int)(v9 + 1073741667), (unsigned int)v73 <= 0x23)
             && (v74 = 0x800000041LL, _bittest64(&v74, v73))
             || (v8 = (unsigned int)(v9 + 1073741811), (unsigned int)v8 <= 0x15) && (v75 = 2097219, _bittest(&v75, v8))
             || v9 == -2147483626
             || v9 == -1072037841 )
      {
        v8 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_194;
      }
      v20 = 3230839;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_194:
      v7 = *(_QWORD *)Status;
      goto LABEL_195;
    }
    v91.MaximumLength = 2 * *(_WORD *)(a3 + 104);
    v91.Length = v91.MaximumLength;
    if ( v91.MaximumLength )
    {
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
    }
    else
    {
      v27 = 0LL;
    }
    v91.Buffer = v27;
    v7 = *(_QWORD *)Status;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL), 0);
    v28 = 1;
    v80 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)Status + 16LL) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x314C94u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 3230868LL);
    }
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v11 + 112) )
      {
        NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v11, 0);
        NtfsReleaseFcbEx(a1, v11, 0);
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v30 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v30 || v30 == v11 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v11;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v13 + 112) )
      {
        NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v13, 0);
        NtfsReleaseFcbEx(a1, v13, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v32 = *(_QWORD *)(a1 + 8 * j + 40);
        if ( !v32 || v32 == v13 )
        {
          *(_QWORD *)(a1 + 8 * j + 40) = v13;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      v40 = plsn2;
      if ( !ClfsLsnLess((const CLFS_LSN *)(v11 + 240), plsn2) )
      {
        goto LABEL_194;
      }
      memset(v93, 0, 0x58uLL);
      v81 = 1;
      v41 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v13,
              (_DWORD *)(v13 + 8),
              *(unsigned int *)(a3 + 108),
              &v91,
              0LL,
              0,
              0LL,
              0,
              (__int64)v93);
      if ( v41 )
      {
        if ( *((_BYTE *)v93[0] + 8) )
        {
          v41 &= -(*((_QWORD *)v93[0] + 5) != 0LL);
        }
        else if ( !v93[0][4] )
        {
          v41 = 0;
        }
      }
      if ( !v41 )
      {
        v42 = NtfsCreateScb(a1, v11, *(_DWORD *)(a3 + 108), &v91, 0, 0LL, 0LL);
        NtfsCleanupAttributeContext(v43, v93);
        memset(v93, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *((_QWORD *)v42 + 23),
                (_DWORD *)(*((_QWORD *)v42 + 23) + 8LL),
                *((unsigned int *)v42 + 64),
                (PCUNICODE_STRING)(v42 + 132),
                0LL,
                0,
                0LL,
                0,
                (__int64)v93)
          && (*((_DWORD *)v42 + 128) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900314D28LL,
            v44,
            (_DWORD *)(*((_QWORD *)v42 + 23) + 8LL),
            *((_QWORD *)v42 + 23),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D28LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314D28u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*((_QWORD *)v42 + 23) + 8LL),
            *((_QWORD *)v42 + 23),
            3231016LL);
        }
        NtfsFlushFcb((_LIST_ENTRY *)a1, v11, 0);
        v45 = *((_QWORD *)v42 + 66);
        if ( v45 )
        {
          *(_DWORD *)(v45 + 24) = *(_DWORD *)(v45 + 24);
        }
        TxfPrepareToMoveAttribute((_LIST_ENTRY *)a1, v11, v13, v93, 0);
        TxfMoveAttrInternal((_LIST_ENTRY *)a1, v11, v46, (_DWORD *)v13, (__int64 *)v93, 0, &v85);
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v13);
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v11);
        v47 = (CLFS_LSN *)((unsigned __int64)v40 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v13 + 256), v40) != 0));
        if ( !v40 || (v50 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
        {
          v50 = 0;
        }
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v13, v48, v49, v78, 0, v50, v40, v47, 0LL, 0LL, 0LL, 0LL);
        v51 = -ClfsLsnLess((const CLFS_LSN *)(v11 + 256), v40);
        if ( !v40 || (*(_DWORD *)(v11 + 4) & 0x100000) != 0 )
        {
          v28 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v11,
          v52,
          v53,
          v79,
          0,
          v28,
          v40,
          (CLFS_LSN *)((unsigned __int64)v40 & -(__int64)(v51 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v8 = *((_QWORD *)v42 + 66);
        if ( v8 )
        {
          *(_QWORD *)(v8 + 96) = *((_QWORD *)v42 + 5);
          *(_QWORD *)(*((_QWORD *)v42 + 66) + 104LL) = *((_QWORD *)v42 + 4);
          v8 = *((_QWORD *)v42 + 66);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(v8 + 24);
        }
        goto LABEL_194;
      }
      FileInformation = 0LL;
      NtfsReleaseFcbEx(a1, v11, 0);
      NtfsReleasePagingResourcePriv(v54, v11);
      if ( a1 )
      {
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == v11 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
          }
        }
      }
      NtfsReleaseFcbEx(a1, v13, 0);
      if ( a1 )
      {
        for ( m = 0; m < 2; ++m )
        {
          v56 = m;
          if ( *(_QWORD *)(a1 + 8LL * m + 40) == v13 )
          {
            *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
      }
      NtfsReleasePagingResourcePriv(v56, v13);
      v7 = *(_QWORD *)Status;
      NtfsReleaseVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL));
      v80 = 0;
      v58 = TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              v89,
              a3,
              (unsigned __int64 *)(a3 + 88),
              (unsigned __int16 *)(a3 + 104),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v90,
              &FileObject);
      v59 = v58;
      Statusa = v58;
      if ( v58 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19890, "Status", v58);
        if ( v59 == -1073741801
          || (v60 = (unsigned int)(v59 + 1073741697), (unsigned int)v60 <= 0x22)
          && (v61 = 0x408000001LL, _bittest64(&v61, v60)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v59 == -1072037845
               || v59 == -1073741202
               || v59 == -1073741435
               || v59 == -1073741496
               || (v62 = (unsigned int)(v59 + 1073741667), (unsigned int)v62 <= 0x23)
               && (v63 = 0x800000041LL, _bittest64(&v63, v62))
               || (unsigned int)(v59 + 1073741811) <= 0x15 && (v64 = 2097219, _bittest(&v64, v59 + 1073741811))
               || v59 == -2147483626
               || v59 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags
          && Statusa < 0xFFFFFFED
          && Statusa != -1073741802
          && Statusa != -1073741807
          && Statusa + 2147483643 > 1
          && Statusa != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Statusa, 0x314DB3u);
        }
        ExRaiseStatus(Statusa);
      }
      v65 = FileObject;
      FsContext = FileObject->FsContext;
      if ( FsContext[4] )
      {
        FileInformation = 0LL;
        v67 = FsContext[66];
        if ( v67 )
        {
          *(_DWORD *)(v67 + 24) = *(_DWORD *)(v67 + 24);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v68 = IoSetInformation(v65, FileEndOfFileInformation, 8u, &FileInformation);
        Statusb = v68;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        v69 = FsContext[66];
        if ( v69 )
        {
          *(_QWORD *)(v69 + 96) = FsContext[5];
          *(_QWORD *)(FsContext[66] + 104LL) = FsContext[4];
          v70 = FsContext[66];
          v8 = *(unsigned int *)(v70 + 24);
          *(_DWORD *)(v70 + 24) = v8;
        }
        if ( v68 )
        {
          if ( NtfsStatusDebugFlags
            && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
            && v68 < 0xFFFFFFED
            && v68 != -1073741608
            && v68 != -1073741802
            && v68 != -1073741807
            && v68 + 2147483643 > 1
            && v68 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x314DE6u);
          }
          ExRaiseStatus(Statusb);
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "txftrans.c",
          19979,
          "Status",
          *(_DWORD *)(a3 + 108));
        v33 = *(_DWORD *)(a3 + 108);
        if ( v33 == -1073741801
          || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
          && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v33 == -1072037845
               || v33 == -1073741202
               || v33 == -1073741435
               || v33 == -1073741496
               || (v36 = (unsigned int)(v33 + 1073741667), (unsigned int)v36 <= 0x23)
               && (v37 = 0x800000041LL, _bittest64(&v37, v36))
               || (unsigned int)(v33 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v33 + 1073741811))
               || v33 == -2147483626
               || v33 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x314E0Cu);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      v39 = plsn2;
      if ( ClfsLsnLess((const CLFS_LSN *)(v11 + 240), plsn2) )
      {
        TxfRedoUndoMoveReparsePoint(a1, (__int64)v89, v11, v13, v39->Internal);
      }
    }
  }
LABEL_195:
  if ( v80 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
  }
  if ( v81 )
  {
    NtfsCleanupAttributeContext(v8, v93);
  }
  if ( v85 )
  {
    if ( v85->PrivateCacheMap )
    {
      CcUninitializeCacheMap(v85, 0LL, 0LL);
    }
    v76 = v85;
    v77 = v85->FsContext;
    if ( v77 )
    {
      if ( (v77[50] & 0x4000) == 0 )
      {
        *(_DWORD *)&v85->FileName.Length = 0;
        v76->FileName.Buffer = 0LL;
      }
    }
    ObfDereferenceObject(v85);
  }
}
