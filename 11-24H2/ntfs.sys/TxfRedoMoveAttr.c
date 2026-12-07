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
  __int64 v9; // rcx
  int v10; // ebx
  PFILE_OBJECT v11; // r12
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // r15
  BOOLEAN v15; // al
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  BOOLEAN v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  WCHAR *v28; // rax
  int v29; // ebx
  __int64 i; // rax
  __int64 v31; // rcx
  __int64 j; // rax
  __int64 v33; // rcx
  int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // eax
  CLFS_LSN *v40; // rbx
  CLFS_LSN *v41; // r12
  char v42; // dl
  __int16 *v43; // r14
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r8
  _QWORD *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // eax
  char v52; // al
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rcx
  unsigned int k; // eax
  __int64 v57; // rcx
  unsigned int m; // eax
  int v59; // eax
  int v60; // esi
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  unsigned __int64 v63; // rax
  __int64 v64; // rdx
  int v65; // eax
  _FILE_OBJECT *v66; // r14
  _QWORD *FsContext; // rsi
  __int64 v68; // rdx
  unsigned __int32 v69; // eax
  __int64 v70; // rdx
  __int64 v71; // rdx
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  unsigned __int64 v74; // rax
  __int64 v75; // rdx
  int v76; // eax
  PFILE_OBJECT v77; // rcx
  _DWORD *v78; // rax
  int v79; // [rsp+20h] [rbp-188h]
  int v80; // [rsp+20h] [rbp-188h]
  char v81; // [rsp+70h] [rbp-138h]
  char v82; // [rsp+71h] [rbp-137h]
  NTSTATUS Status[2]; // [rsp+78h] [rbp-130h]
  unsigned int Statusa; // [rsp+78h] [rbp-130h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-130h]
  PFILE_OBJECT v86; // [rsp+90h] [rbp-118h] BYREF
  __int64 FileInformation; // [rsp+98h] [rbp-110h] BYREF
  CLFS_LSN *plsn2; // [rsp+A0h] [rbp-108h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  PRTL_AVL_TABLE *v90; // [rsp+B0h] [rbp-F8h]
  __int64 v91; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING v92; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v93[4]; // [rsp+D0h] [rbp-D8h] BYREF
  int *v94[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v95; // [rsp+150h] [rbp-58h] BYREF

  plsn2 = a4;
  v90 = (PRTL_AVL_TABLE *)a2;
  v93[2] = a1;
  v7 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)Status = v7;
  v93[1] = v7;
  v91 = 0LL;
  v93[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v95 = 0LL;
  v81 = 0;
  memset(v94, 0, 0x58uLL);
  v82 = 0;
  v92 = 0LL;
  v86 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure(v8);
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
                       &v91,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v95 = *(_QWORD *)(a3 + 80);
    v10 = TxfOpenFileCheckId(
            (_LIST_ENTRY *)a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (unsigned __int64 *)&v95,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            v93,
            &FileInformation);
    v11 = FileObject;
    if ( FileObject )
    {
      v12 = *((_QWORD *)FileObject->FsContext + 23);
    }
    else
    {
      v12 = 0LL;
    }
    v13 = FileInformation;
    v9 = 0LL;
    if ( FileInformation )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 184LL);
    }
    else
    {
      v14 = 0LL;
    }
    if ( !FileObject )
    {
      goto LABEL_51;
    }
    if ( !FileInformation )
    {
      v15 = ClfsLsnLess((const CLFS_LSN *)(v12 + 240), plsn2);
      v9 = 0LL;
      if ( v15 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19543, "Status", v10);
        if ( v10 == -1073741801
          || (v16 = (unsigned int)(v10 + 1073741697), (unsigned int)v16 <= 0x22)
          && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
        {
          v9 = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037845
               || v10 == -1073741202
               || v10 == -1073741435
               || v10 == -1073741496
               || (v18 = (unsigned int)(v10 + 1073741667), (unsigned int)v18 <= 0x23)
               && (v19 = 0x800000041LL, _bittest64(&v19, v18))
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v20 = 2097219, _bittest(&v20, v9))
               || v10 == -2147483626
               || v10 == -1072037841 )
        {
          v9 = (__int64)TxfData;
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_194;
        }
        v21 = 3230808;
        goto LABEL_30;
      }
    }
    if ( !v11 )
    {
LABEL_51:
      if ( v13 )
      {
        v22 = ClfsLsnLess((const CLFS_LSN *)(v14 + 240), plsn2);
        v9 = 0LL;
        if ( v22 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19557, "Status", v10);
          if ( v10 == -1073741801
            || (v23 = (unsigned int)(v10 + 1073741697), (unsigned int)v23 <= 0x22)
            && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
          {
            v9 = (__int64)TxfData;
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v10 == -1072037845
                 || v10 == -1073741202
                 || v10 == -1073741435
                 || v10 == -1073741496
                 || (v25 = (unsigned int)(v10 + 1073741667), (unsigned int)v25 <= 0x23)
                 && (v26 = 0x800000041LL, _bittest64(&v26, v25))
                 || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
                 && (v27 = 2097219, _bittest(&v27, v9))
                 || v10 == -2147483626
                 || v10 == -1072037841 )
          {
            v9 = (__int64)TxfData;
            ++*((_DWORD *)TxfData + 4);
          }
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_194;
          }
          v21 = 3230822;
          goto LABEL_30;
        }
      }
      if ( !v11 )
      {
        goto LABEL_192;
      }
    }
    if ( !v13 )
    {
LABEL_192:
      if ( ((_DWORD)v90[2] & 0x10) == 0 )
      {
        goto LABEL_194;
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19574, "Status", v10);
      if ( v10 == -1073741801
        || (v72 = (unsigned int)(v10 + 1073741697), (unsigned int)v72 <= 0x22)
        && (v73 = 0x408000001LL, _bittest64(&v73, v72)) )
      {
        v9 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v10 == -1072037845
             || v10 == -1073741202
             || v10 == -1073741435
             || v10 == -1073741496
             || (v74 = (unsigned int)(v10 + 1073741667), (unsigned int)v74 <= 0x23)
             && (v75 = 0x800000041LL, _bittest64(&v75, v74))
             || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15) && (v76 = 2097219, _bittest(&v76, v9))
             || v10 == -2147483626
             || v10 == -1072037841 )
      {
        v9 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_194;
      }
      v21 = 3230839;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_194:
      v7 = *(_QWORD *)Status;
      goto LABEL_195;
    }
    v92.MaximumLength = 2 * *(_WORD *)(a3 + 104);
    v92.Length = v92.MaximumLength;
    if ( v92.MaximumLength )
    {
      v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
    }
    else
    {
      v28 = 0LL;
    }
    v92.Buffer = v28;
    v7 = *(_QWORD *)Status;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL), 0);
    v29 = 1;
    v81 = 1;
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
      if ( !*(_QWORD *)(v12 + 112) )
      {
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v12, 0);
        NtfsReleaseFcbEx(a1, v12, 0);
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v12, 1u) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v31 = *(_QWORD *)(a1 + 8 * i + 40);
          if ( !v31 || v31 == v12 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v12;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v14 + 112) )
      {
        NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v14, 0);
        NtfsReleaseFcbEx(a1, v14, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v33 = *(_QWORD *)(a1 + 8 * j + 40);
        if ( !v33 || v33 == v14 )
        {
          *(_QWORD *)(a1 + 8 * j + 40) = v14;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      v41 = plsn2;
      if ( !ClfsLsnLess((const CLFS_LSN *)(v12 + 240), plsn2) )
      {
        goto LABEL_194;
      }
      memset(v94, 0, 0x58uLL);
      v82 = 1;
      v42 = NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v14,
              (_DWORD *)(v14 + 8),
              *(unsigned int *)(a3 + 108),
              &v92,
              0LL,
              0,
              0LL,
              0,
              (__int64)v94);
      if ( v42 )
      {
        if ( *((_BYTE *)v94[0] + 8) )
        {
          v42 &= -(*((_QWORD *)v94[0] + 5) != 0LL);
        }
        else if ( !v94[0][4] )
        {
          v42 = 0;
        }
      }
      if ( !v42 )
      {
        v43 = NtfsCreateScb(a1, v12, *(_DWORD *)(a3 + 108), &v92, 0, 0LL, 0LL);
        NtfsCleanupAttributeContext(v44, v94);
        memset(v94, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *((_QWORD *)v43 + 23),
                (_DWORD *)(*((_QWORD *)v43 + 23) + 8LL),
                *((unsigned int *)v43 + 64),
                (PCUNICODE_STRING)(v43 + 132),
                0LL,
                0,
                0LL,
                0,
                (__int64)v94)
          && (*((_DWORD *)v43 + 128) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900314D28LL,
            v45,
            (_DWORD *)(*((_QWORD *)v43 + 23) + 8LL),
            *((_QWORD *)v43 + 23),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D28LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x314D28u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*((_QWORD *)v43 + 23) + 8LL),
            *((_QWORD *)v43 + 23),
            3231016LL);
        }
        NtfsFlushFcb((_LIST_ENTRY *)a1, v12, 0);
        v46 = *((_QWORD *)v43 + 66);
        if ( v46 )
        {
          *(_DWORD *)(v46 + 24) = *(_DWORD *)(v46 + 24);
        }
        TxfPrepareToMoveAttribute((_LIST_ENTRY *)a1, v12, v14, v94, 0);
        TxfMoveAttrInternal((_LIST_ENTRY *)a1, v12, v47, (_DWORD *)v14, (__int64 *)v94, 0, &v86);
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v14);
        NtfsConditionallyFixupQuota((_LIST_ENTRY *)a1, (__int64 *)v12);
        v48 = (_QWORD *)((unsigned __int64)v41 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v14 + 256), v41) != 0));
        if ( !v41 || (v51 = 1, (*(_DWORD *)(v14 + 4) & 0x100000) != 0) )
        {
          v51 = 0;
        }
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v14, v49, v50, v79, 0, v51, v41, v48, 0LL, 0LL, 0LL, 0LL);
        v52 = -ClfsLsnLess((const CLFS_LSN *)(v12 + 256), v41);
        if ( !v41 || (*(_DWORD *)(v12 + 4) & 0x100000) != 0 )
        {
          v29 = 0;
        }
        TxfUpdateTxfDataAttributeMembers(
          (_LIST_ENTRY *)a1,
          v12,
          v53,
          v54,
          v80,
          0,
          v29,
          v41,
          (_QWORD *)((unsigned __int64)v41 & -(__int64)(v52 != 0)),
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        v9 = *((_QWORD *)v43 + 66);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 96) = *((_QWORD *)v43 + 5);
          *(_QWORD *)(*((_QWORD *)v43 + 66) + 104LL) = *((_QWORD *)v43 + 4);
          v9 = *((_QWORD *)v43 + 66);
          *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
        }
        goto LABEL_194;
      }
      FileInformation = 0LL;
      NtfsReleaseFcbEx(a1, v12, 0);
      NtfsReleasePagingResourcePriv(v55, v12);
      if ( a1 )
      {
        for ( k = 0; k < 2; ++k )
        {
          if ( *(_QWORD *)(a1 + 8LL * k + 40) == v12 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
          }
        }
      }
      NtfsReleaseFcbEx(a1, v14, 0);
      if ( a1 )
      {
        for ( m = 0; m < 2; ++m )
        {
          v57 = m;
          if ( *(_QWORD *)(a1 + 8LL * m + 40) == v14 )
          {
            *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
          }
        }
      }
      NtfsReleasePagingResourcePriv(v57, v14);
      v7 = *(_QWORD *)Status;
      NtfsReleaseVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL));
      v81 = 0;
      v59 = TxfOpenFileCheckId(
              (_LIST_ENTRY *)a1,
              v90,
              a3,
              (unsigned __int64 *)(a3 + 88),
              (unsigned __int16 *)(a3 + 104),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              &v91,
              &FileObject);
      v60 = v59;
      Statusa = v59;
      if ( v59 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19890, "Status", v59);
        if ( v60 == -1073741801
          || (v61 = (unsigned int)(v60 + 1073741697), (unsigned int)v61 <= 0x22)
          && (v62 = 0x408000001LL, _bittest64(&v62, v61)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v60 == -1072037845
               || v60 == -1073741202
               || v60 == -1073741435
               || v60 == -1073741496
               || (v63 = (unsigned int)(v60 + 1073741667), (unsigned int)v63 <= 0x23)
               && (v64 = 0x800000041LL, _bittest64(&v64, v63))
               || (unsigned int)(v60 + 1073741811) <= 0x15 && (v65 = 2097219, _bittest(&v65, v60 + 1073741811))
               || v60 == -2147483626
               || v60 == -1072037841 )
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
      v66 = FileObject;
      FsContext = FileObject->FsContext;
      if ( FsContext[4] )
      {
        FileInformation = 0LL;
        v68 = FsContext[66];
        if ( v68 )
        {
          *(_DWORD *)(v68 + 24) = *(_DWORD *)(v68 + 24);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v69 = IoSetInformation(v66, FileEndOfFileInformation, 8u, &FileInformation);
        Statusb = v69;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        v70 = FsContext[66];
        if ( v70 )
        {
          *(_QWORD *)(v70 + 96) = FsContext[5];
          *(_QWORD *)(FsContext[66] + 104LL) = FsContext[4];
          v71 = FsContext[66];
          v9 = *(unsigned int *)(v71 + 24);
          *(_DWORD *)(v71 + 24) = v9;
        }
        if ( v69 )
        {
          if ( NtfsStatusDebugFlags
            && (((v69 - 294) & 0xFFFFFFFA) != 0 || v69 == 295)
            && v69 < 0xFFFFFFED
            && v69 != -1073741608
            && v69 != -1073741802
            && v69 != -1073741807
            && v69 + 2147483643 > 1
            && v69 != 259 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v69, 0x314DE6u);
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
        v34 = *(_DWORD *)(a3 + 108);
        if ( v34 == -1073741801
          || (v35 = (unsigned int)(v34 + 1073741697), (unsigned int)v35 <= 0x22)
          && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v34 == -1072037845
               || v34 == -1073741202
               || v34 == -1073741435
               || v34 == -1073741496
               || (v37 = (unsigned int)(v34 + 1073741667), (unsigned int)v37 <= 0x23)
               && (v38 = 0x800000041LL, _bittest64(&v38, v37))
               || (unsigned int)(v34 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v34 + 1073741811))
               || v34 == -2147483626
               || v34 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190030, 0x314E0Cu);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      v40 = plsn2;
      if ( ClfsLsnLess((const CLFS_LSN *)(v12 + 240), plsn2) )
      {
        TxfRedoUndoMoveReparsePoint(a1, (__int64)v90, v12, v14, v40->Internal);
      }
    }
  }
LABEL_195:
  if ( v81 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
  }
  if ( v82 )
  {
    NtfsCleanupAttributeContext(v9, v94);
  }
  if ( v86 )
  {
    if ( v86->PrivateCacheMap )
    {
      CcUninitializeCacheMap(v86, 0LL, 0LL);
    }
    v77 = v86;
    v78 = v86->FsContext;
    if ( v78 )
    {
      if ( (v78[50] & 0x4000) == 0 )
      {
        *(_DWORD *)&v86->FileName.Length = 0;
        v77->FileName.Buffer = 0LL;
      }
    }
    ObfDereferenceObject(v86);
  }
}
