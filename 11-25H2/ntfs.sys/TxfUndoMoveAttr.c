/*
 * XREFs of TxfUndoMoveAttr
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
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
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAlreadyWroteClr
 *     TxfCreateTxfScb
 *     TxfDereferenceTxfScb
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoUndoMoveReparsePoint
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfUndoMoveAttr(_LIST_ENTRY *a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  CLFS_LSN *v7; // r12
  __int64 v9; // r14
  char v10; // r15
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // eax
  WCHAR *v26; // rax
  ULONGLONG v27; // rbx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  const CLFS_LSN *v32; // rcx
  CLFS_LSN *v33; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  ULONGLONG v35; // rax
  unsigned int v36; // eax
  __int64 v37; // rcx
  unsigned int i; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int v41; // ecx
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  char v47; // dl
  __int64 v48; // rcx
  unsigned int j; // eax
  unsigned int k; // eax
  __int64 v51; // rdx
  __int16 *v52; // rax
  __int16 *v53; // rbx
  __int64 v54; // rax
  __int16 *v55; // r12
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // r8
  __int64 v59; // rcx
  int *v60; // r12
  __int64 v61; // rdx
  int v62; // eax
  BOOLEAN v63; // al
  __int64 v64; // r8
  __int64 v65; // r9
  BOOLEAN v66; // al
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rdx
  _DWORD *v70; // rax
  _DWORD *v71; // rsi
  __int16 *v72; // rax
  __int64 v73; // r9
  __int64 *v74; // rcx
  _DWORD *v75; // r10
  int v76; // eax
  __int64 *v77; // r11
  __int64 v78; // r8
  bool v79; // zf
  __int64 v80; // r8
  bool v81; // zf
  __int64 m; // rsi
  __int64 v83; // rax
  unsigned __int64 v84; // rax
  __int64 v85; // rdx
  unsigned __int64 v86; // rax
  __int64 v87; // rdx
  int v88; // eax
  PFILE_OBJECT v89; // rcx
  _DWORD *FsContext; // rax
  int v91; // [rsp+20h] [rbp-1D8h]
  int v92; // [rsp+20h] [rbp-1D8h]
  char v93; // [rsp+70h] [rbp-188h]
  char v94; // [rsp+71h] [rbp-187h] BYREF
  char v95; // [rsp+72h] [rbp-186h] BYREF
  char v96; // [rsp+73h] [rbp-185h]
  char v97; // [rsp+74h] [rbp-184h]
  char v98; // [rsp+75h] [rbp-183h]
  char v99; // [rsp+76h] [rbp-182h]
  char v100; // [rsp+77h] [rbp-181h]
  __int16 *v101; // [rsp+78h] [rbp-180h]
  CLFS_LSN *v102; // [rsp+88h] [rbp-170h]
  CLFS_LSN v103; // [rsp+90h] [rbp-168h] BYREF
  __int64 v104; // [rsp+98h] [rbp-160h]
  int v105; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v106; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v107; // [rsp+B8h] [rbp-140h]
  unsigned int v108; // [rsp+BCh] [rbp-13Ch]
  unsigned int v109; // [rsp+C0h] [rbp-138h]
  unsigned int v110; // [rsp+C4h] [rbp-134h]
  unsigned int v111; // [rsp+C8h] [rbp-130h]
  __int64 v112; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v113; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v116; // [rsp+F0h] [rbp-108h]
  __int64 v117; // [rsp+F8h] [rbp-100h] BYREF
  _DWORD *v118; // [rsp+108h] [rbp-F0h]
  ULONGLONG Internal; // [rsp+110h] [rbp-E8h]
  int v120; // [rsp+118h] [rbp-E0h]
  __int64 v121; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v122[3]; // [rsp+128h] [rbp-D0h] BYREF
  int *v123[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v124; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = (CLFS_LSN *)a2;
  v102 = (CLFS_LSN *)a2;
  v122[2] = a1;
  v116 = a5;
  Internal = a2[26].Internal;
  v122[1] = Internal;
  v9 = 0LL;
  v104 = 0LL;
  v121 = 0LL;
  v122[0] = 0LL;
  v117 = 0LL;
  v112 = 0LL;
  memset(v123, 0, 0x58uLL);
  v93 = 0;
  v106 = 0LL;
  FileObject = 0LL;
  v98 = 0;
  v95 = 0;
  v94 = 0;
  v10 = 0;
  v96 = 0;
  v99 = 0;
  v124 = 0LL;
  v103.Internal = 0LL;
  v100 = 0;
  v105 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  *(_QWORD *)&v124 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    a1,
    (PRTL_AVL_TABLE *)v7,
    a3,
    (unsigned __int64 *)&v124,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    &v121,
    &v117);
  v12 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)v7,
          a3,
          (unsigned __int64 *)(a3 + 88),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          v122,
          &v112);
  v120 = v12;
  if ( v12 == -1072103368 )
  {
    goto LABEL_256;
  }
  v13 = v117;
  if ( v117 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(v117 + 24) + 184LL);
    v113 = v14;
  }
  else
  {
    v14 = 0LL;
    v113 = 0LL;
  }
  v11 = v112;
  if ( v112 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v112 + 24) + 184LL);
  }
  v104 = v9;
  if ( !v117 )
  {
    goto LABEL_52;
  }
  if ( !v112 )
  {
    if ( ClfsLsnLess((const CLFS_LSN *)(v14 + 240), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20184, "Status", v12);
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_30;
      }
      v20 = 3231449;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_30:
      v7 = v102;
      goto LABEL_256;
    }
    v11 = v112;
  }
  if ( !v13 )
  {
LABEL_52:
    if ( v11 && ClfsLsnLess((const CLFS_LSN *)(v9 + 240), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20198, "Status", v12);
      if ( v12 == -1073741801
        || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
        && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v23 = (unsigned int)(v12 + 1073741667), (unsigned int)v23 <= 0x23)
             && (v24 = 0x800000041LL, _bittest64(&v24, v23))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_30;
      }
      v20 = 3231463;
      goto LABEL_29;
    }
    if ( !v13 )
    {
      goto LABEL_238;
    }
  }
  if ( !v112 )
  {
LABEL_238:
    v7 = v102;
    if ( (v102[2].Internal & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20215, "Status", v12);
      if ( v12 == -1073741801
        || (v84 = (unsigned int)(v12 + 1073741697), (unsigned int)v84 <= 0x22)
        && (v85 = 0x408000001LL, _bittest64(&v85, v84)) )
      {
        v11 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v86 = (unsigned int)(v12 + 1073741667), (unsigned int)v86 <= 0x23)
             && (v87 = 0x800000041LL, _bittest64(&v87, v86))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v88 = 2097219, _bittest(&v88, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        v11 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314EF8u);
      }
    }
    goto LABEL_256;
  }
  v106.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v106.Length = v106.MaximumLength;
  if ( v106.MaximumLength )
  {
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v26 = 0LL;
  }
  v106.Buffer = v26;
  v27 = Internal;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(Internal + 16), 0);
  v98 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v27 + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314F18u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 3231512LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !*(_QWORD *)(v9 + 112) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, v9, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, v9, 0);
      NtfsReleaseFcbEx((__int64)a1, v9, 0);
    }
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v9, 1u) )
    {
      v28 = 0;
      v107 = 0;
      while ( v28 < 2 )
      {
        v29 = *((_QWORD *)&a1[2].Blink + v28);
        if ( !v29 || v29 == v9 )
        {
          *((_QWORD *)&a1[2].Blink + v28) = v9;
          break;
        }
        v107 = ++v28;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v9, 0LL, 0);
  if ( (v102[2].Internal & 0x1000) != 0 )
  {
    v99 = 1;
    v31 = *(_QWORD *)(v13 + 24);
    v7 = v102;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      (__int64)a1,
      (__int64)v102,
      v31,
      *(_QWORD *)(v112 + 24),
      (__int64)&v106,
      &v94,
      &v95);
    goto LABEL_256;
  }
  if ( a6 )
  {
    v7 = v102;
    if ( !TxfAlreadyWroteClr((__int64)a1, v102, 15, 1) )
    {
      memset(v123, 0, 0x58uLL);
      v93 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v14 + 112) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
          NtfsReleaseFcbEx((__int64)a1, v14, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
        v36 = 0;
        v108 = 0;
        while ( v36 < 2 )
        {
          v37 = *((_QWORD *)&a1[2].Blink + v36);
          if ( !v37 || v37 == v14 )
          {
            *((_QWORD *)&a1[2].Blink + v36) = v14;
            break;
          }
          v108 = ++v36;
        }
        v94 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
      v95 = 1;
      v97 = NtfsLookupInFileRecord(
              a1,
              v14,
              (_DWORD *)(v14 + 8),
              *(unsigned int *)(a3 + 108),
              &v106,
              0LL,
              0,
              0LL,
              0,
              (__int64)v123);
      if ( !v97 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20416, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314FC6u);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
      TxfWriteMoveAttrLogRecord((__int64)a1, (LONGLONG)v7, 0LL, 0LL, 0LL, a3);
    }
    v35 = v7[37].Internal;
    goto LABEL_96;
  }
  v32 = (const CLFS_LSN *)(v14 + 240);
  v33 = v116;
  if ( v116 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                          (__int64)v32,
                                          v30,
                                          (const CLFS_LSN *)(v14 + 240),
                                          plsn2,
                                          v116);
  }
  else
  {
    v33 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v32, plsn2);
  }
  v7 = v102;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v35 = v33->Internal;
LABEL_96:
    v103.Internal = v35;
    v10 = 1;
    v96 = 1;
  }
  if ( !v10 )
  {
    goto LABEL_256;
  }
  if ( !v95 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v14 + 112) )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
        NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
        NtfsReleaseFcbEx((__int64)a1, v14, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
      v109 = 0;
      for ( i = 0; ; ++i )
      {
        v109 = i;
        if ( i >= 2 )
        {
          break;
        }
        v39 = *((_QWORD *)&a1[2].Blink + i);
        if ( !v39 || v39 == v14 )
        {
          *((_QWORD *)&a1[2].Blink + i) = v14;
          break;
        }
      }
      v94 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
    v95 = 1;
  }
  v40 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21050, "Status", v40);
      v41 = *(_DWORD *)(a3 + 108);
      if ( v41 == -1073741801
        || (v42 = (unsigned int)(v41 + 1073741697), (unsigned int)v42 <= 0x22)
        && (v43 = 0x408000001LL, _bittest64(&v43, v42)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v41 == -1072037845
             || v41 == -1073741202
             || v41 == -1073741435
             || v41 == -1073741496
             || (v44 = (unsigned int)(v41 + 1073741667), (unsigned int)v44 <= 0x23)
             && (v45 = 0x800000041LL, _bittest64(&v45, v44))
             || (unsigned int)(v41 + 1073741811) <= 0x15 && (v46 = 2097219, _bittest(&v46, v41 + 1073741811))
             || v41 == -2147483626
             || v41 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x31523Bu);
      }
      ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
    }
    if ( v93 )
    {
      NtfsCleanupAttributeContext(v40, v123);
      v93 = 0;
    }
    TxfRedoUndoMoveReparsePoint((__int64)a1, (__int64)v7, v14, v9, v103.Internal);
    goto LABEL_256;
  }
  if ( v93 )
  {
    NtfsCleanupAttributeContext(v40, v123);
  }
  memset(v123, 0, 0x58uLL);
  v93 = 1;
  v47 = NtfsLookupInFileRecord(
          a1,
          v14,
          (_DWORD *)(v14 + 8),
          *(unsigned int *)(a3 + 108),
          &v106,
          0LL,
          0,
          0LL,
          0,
          (__int64)v123);
  v97 = v47;
  if ( v47 && !v106.Length )
  {
    if ( *((_BYTE *)v123[0] + 8) )
    {
      LOBYTE(v11) = *((_QWORD *)v123[0] + 5) != 0LL ? v47 : 0;
      v47 = v11;
      v97 = v11;
    }
    else if ( !v123[0][4] )
    {
      v47 = 0;
      v97 = 0;
    }
  }
  if ( v47 )
  {
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
    v95 = 0;
    if ( v94 )
    {
      if ( a1 )
      {
        v110 = 0;
        for ( j = 0; ; ++j )
        {
          v110 = j;
          if ( j >= 2 )
          {
            break;
          }
          v48 = j;
          if ( *((_QWORD *)&a1[2].Blink + j) == v14 )
          {
            *((_QWORD *)&a1[2].Blink + j) = 0LL;
          }
        }
      }
      NtfsReleasePagingResourcePriv(v48, v14);
      v94 = 0;
    }
    NtfsFlushFcb(a1, v9, 0);
    if ( *(_QWORD *)(v14 + 112) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, v14, 1u);
      v111 = 0;
      for ( k = 0; ; ++k )
      {
        v111 = k;
        if ( k >= 2 )
        {
          break;
        }
        v51 = *((_QWORD *)&a1[2].Blink + k);
        if ( !v51 || v51 == v14 )
        {
          *((_QWORD *)&a1[2].Blink + k) = v14;
          break;
        }
      }
      v94 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 0);
    v95 = 1;
    v52 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v106, 1, 0LL, 0LL);
    v53 = v52;
    v101 = v52;
    if ( v52 )
    {
      v54 = *((_QWORD *)v52 + 66);
      if ( v54 )
      {
        *(_DWORD *)(v54 + 24) = *(_DWORD *)(v54 + 24);
      }
    }
    v55 = NtfsCreateScb((__int64)a1, v14, *(_DWORD *)(a3 + 108), &v106, 0, 0LL, 0LL);
    v116 = (CLFS_LSN *)v55;
    NtfsCleanupAttributeContext(v56, v123);
    memset(v123, 0, 0x58uLL);
    v93 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v55 + 23),
            (_DWORD *)(*((_QWORD *)v55 + 23) + 8LL),
            *((unsigned int *)v55 + 64),
            (PCUNICODE_STRING)(v55 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v123)
      && (*((_DWORD *)v55 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9003150B2LL,
        v57,
        (_DWORD *)(*((_QWORD *)v55 + 23) + 8LL),
        *((_QWORD *)v55 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150B2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150B2u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v55 + 23) + 8LL),
        *((_QWORD *)v55 + 23),
        3231922LL);
    }
    TxfPrepareToMoveAttribute(a1, v14, v9, v123, 0);
    TxfMoveAttrInternal(a1, v14, v58, (_DWORD *)v9, (__int64 *)v123, 0, &FileObject);
    NtfsConditionallyFixupQuota(a1, (__int64 *)v9);
    NtfsConditionallyFixupQuota(a1, (__int64 *)v14);
    if ( !v53 )
    {
      v53 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v106, 1, 0LL, 0LL);
      v101 = v53;
    }
    v60 = (int *)(v9 + 176);
    v105 = *(_DWORD *)(v9 + 176);
    v100 = 1;
    v61 = v9;
    if ( !v106.Length )
    {
      v59 = *(unsigned int *)(v9 + 176);
      if ( *((_BYTE *)v53 + 460) )
      {
        LODWORD(v59) = v59 | 0x800;
      }
      else
      {
        LODWORD(v59) = v59 & 0xFFFFF7FF;
      }
      *(_DWORD *)(v9 + 176) = v59;
      *(_DWORD *)(v9 + 184) |= 4u;
      v14 = v113;
      v53 = v101;
      v9 = v104;
    }
    v62 = *(_DWORD *)(v61 + 176);
    if ( v53[230] >= 0 )
    {
      if ( (v62 & 0x200) == 0 )
      {
        goto LABEL_180;
      }
      NtfsCleanupAttributeContext(v59, v123);
      v93 = 0;
      if ( NtfsIsSparseStreamRemaining(a1, v9) )
      {
        goto LABEL_180;
      }
      *v60 &= ~0x200u;
    }
    else
    {
      *v60 = v62 | 0x200;
    }
    *(_DWORD *)(v104 + 184) |= 4u;
    v14 = v113;
    v53 = v101;
    v9 = v104;
LABEL_180:
    if ( *v60 != v105 )
    {
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    }
    if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v103) )
    {
      v63 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v103);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v9,
        v64,
        v65,
        v91,
        0,
        (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
        &v103,
        (CLFS_LSN *)((unsigned __int64)&v103 & -(__int64)(v63 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v66 = ClfsLsnLess((const CLFS_LSN *)(v14 + 240), &v103);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v14,
        v67,
        v68,
        v92,
        0,
        (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
        &v103,
        (CLFS_LSN *)((unsigned __int64)&v103 & -(__int64)(v66 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v69 = *(_QWORD *)(v9 + 328);
    if ( !v69 )
    {
      goto LABEL_234;
    }
    v118 = 0LL;
    v70 = TxfCreateTxfScb(*(_QWORD *)(v9 + 96), v69, *(_DWORD *)(a3 + 108), &v106, 1, 1);
    v71 = v70;
    v118 = v70;
    if ( !v70 )
    {
      v71 = (_DWORD *)*((_QWORD *)v53 + 66);
      v118 = v71;
LABEL_224:
      if ( v71 )
      {
        for ( m = *((_QWORD *)v71 + 7); m && (*(_DWORD *)(m + 8) & 1) == 0; m = *(_QWORD *)(m + 32) )
        {
          if ( *(_QWORD *)(m + 120) && *(CLFS_LSN **)(m + 112) == v116 )
          {
            TxfDetachBackupAttributeFromTxfVscb((__int64 *)m);
            v83 = *(_QWORD *)(m + 40);
            while ( v83 )
            {
              _InterlockedOr((volatile signed __int32 *)(v83 + 8), 0x800u);
              v83 = *(_QWORD *)(v83 + 40);
              v53 = v101;
            }
          }
        }
      }
LABEL_234:
      if ( v53 )
      {
        v11 = *((_QWORD *)v53 + 66);
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *((_QWORD *)v53 + 5);
          *(_QWORD *)(*((_QWORD *)v53 + 66) + 104LL) = *((_QWORD *)v53 + 4);
          v11 = *((_QWORD *)v53 + 66);
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v102;
      goto LABEL_256;
    }
    v72 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v106, 1, (__int64)v70, 0LL);
    v73 = (__int64)v72;
    if ( !v72 )
    {
LABEL_222:
      TxfDereferenceTxfScb(v71, 0);
      ClearFlagInterlocked((unsigned int *)v53 + 50, 268960303);
      *((_DWORD *)v53 + 128) &= ~0x40u;
      v53 = v101;
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v101, 0LL);
      goto LABEL_224;
    }
    if ( v72 == v53 )
    {
LABEL_221:
      v101 = (__int16 *)v73;
      *(_DWORD *)(v73 + 256) = 128;
      *(_DWORD *)(v73 + 512) &= ~0x200000u;
      v71[6] &= 0xFFFFFFF9;
      v53 = v101;
      goto LABEL_222;
    }
    v74 = (__int64 *)(v53 + 232);
    *((_QWORD *)v53 + 58) = 0LL;
    *((_QWORD *)v53 + 3) = 0LL;
    v75 = v53 + 100;
    v76 = *((_DWORD *)v53 + 50);
    if ( (v76 & 0x20000) == 0 )
    {
      goto LABEL_206;
    }
    if ( *((__int64 *)v53 + 4) >= 0 )
    {
      goto LABEL_206;
    }
    v77 = (__int64 *)(v53 + 20);
    if ( *((__int64 *)v53 + 5) >= 0 )
    {
      goto LABEL_206;
    }
    if ( (v76 & 0x200) != 0 )
    {
      v53 = v101;
    }
    if ( (*v75 & 0x20000) != 0 )
    {
      v78 = *v74;
      if ( *v74 < 0 )
      {
        goto LABEL_195;
      }
      if ( *v77 > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v53 + 36) + 16LL) )
        {
          if ( (*v75 & 0x200) == 0 )
          {
LABEL_204:
            *v74 = 0LL;
            goto LABEL_205;
          }
          v79 = v78 == 0;
LABEL_202:
          if ( !v79 )
          {
            v53 = v101;
          }
          goto LABEL_204;
        }
        if ( v78 > 0 )
        {
LABEL_195:
          v79 = (*v75 & 0x200) == 0;
          goto LABEL_202;
        }
      }
    }
LABEL_205:
    *v77 = 0LL;
LABEL_206:
    *((_QWORD *)v53 + 4) = 0LL;
    if ( (*v75 & 0x200) != 0 )
    {
      v53 = v101;
    }
    if ( (*v75 & 0x20000) == 0 )
    {
      goto LABEL_220;
    }
    v80 = *v74;
    if ( *v74 < 0 )
    {
      goto LABEL_210;
    }
    if ( *((__int64 *)v53 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v53 + 36) + 16LL) )
      {
        if ( (*v75 & 0x200) == 0 )
        {
LABEL_219:
          *((_QWORD *)v53 + 58) = 0LL;
          goto LABEL_220;
        }
        v81 = v80 == 0;
LABEL_217:
        if ( !v81 )
        {
          v53 = v101;
        }
        goto LABEL_219;
      }
      if ( v80 > 0 )
      {
LABEL_210:
        v81 = (*v75 & 0x200) == 0;
        goto LABEL_217;
      }
    }
LABEL_220:
    *((_QWORD *)v53 + 5) = 0LL;
    *((_DWORD *)v53 + 64) = 0;
    *((_DWORD *)v53 + 128) |= 0x40u;
    goto LABEL_221;
  }
LABEL_256:
  if ( v98 )
  {
    NtfsReleaseVcb((__int64)a1, *(_QWORD *)(Internal + 16));
  }
  if ( v93 )
  {
    NtfsCleanupAttributeContext(v11, v123);
  }
  if ( FileObject )
  {
    if ( FileObject->PrivateCacheMap )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    v89 = FileObject;
    FsContext = FileObject->FsContext;
    if ( FsContext && (FsContext[50] & 0x4000) == 0 )
    {
      *(_DWORD *)&FileObject->FileName.Length = 0;
      v89->FileName.Buffer = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].Internal & 0x1000) != 0 && !v99 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21114, "Status", -1073741823);
  }
}
