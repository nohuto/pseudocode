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
  __int64 v10; // rcx
  char v11; // r15
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // r12
  __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  WCHAR *v27; // rax
  ULONGLONG v28; // rbx
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  const CLFS_LSN *v33; // rcx
  CLFS_LSN *v34; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  ULONGLONG v36; // rax
  unsigned int v37; // eax
  __int64 v38; // rcx
  unsigned int i; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  int v47; // eax
  char v48; // dl
  __int64 v49; // rcx
  unsigned int j; // eax
  unsigned int k; // eax
  __int64 v52; // rdx
  __int16 *v53; // rax
  __int16 *v54; // rbx
  __int64 v55; // rax
  __int16 *v56; // r12
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rcx
  int *v61; // r12
  __int64 v62; // rdx
  int v63; // eax
  BOOLEAN v64; // al
  __int64 v65; // r8
  __int64 v66; // r9
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  _DWORD *v71; // rax
  _DWORD *v72; // rsi
  __int16 *v73; // rax
  __int64 v74; // r9
  __int64 *v75; // rcx
  _DWORD *v76; // r10
  int v77; // eax
  __int64 *v78; // r11
  __int64 v79; // r8
  bool v80; // zf
  __int64 v81; // r8
  bool v82; // zf
  __int64 m; // rsi
  __int64 v84; // rax
  unsigned __int64 v85; // rax
  __int64 v86; // rdx
  unsigned __int64 v87; // rax
  __int64 v88; // rdx
  int v89; // eax
  PFILE_OBJECT v90; // rcx
  _DWORD *FsContext; // rax
  int v92; // [rsp+20h] [rbp-1D8h]
  int v93; // [rsp+20h] [rbp-1D8h]
  char v94; // [rsp+70h] [rbp-188h]
  char v95; // [rsp+71h] [rbp-187h] BYREF
  char v96; // [rsp+72h] [rbp-186h] BYREF
  char v97; // [rsp+73h] [rbp-185h]
  char v98; // [rsp+74h] [rbp-184h]
  char v99; // [rsp+75h] [rbp-183h]
  char v100; // [rsp+76h] [rbp-182h]
  char v101; // [rsp+77h] [rbp-181h]
  __int16 *v102; // [rsp+78h] [rbp-180h]
  CLFS_LSN *v103; // [rsp+88h] [rbp-170h]
  CLFS_LSN v104; // [rsp+90h] [rbp-168h] BYREF
  __int64 v105; // [rsp+98h] [rbp-160h]
  int v106; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v107; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v108; // [rsp+B8h] [rbp-140h]
  unsigned int v109; // [rsp+BCh] [rbp-13Ch]
  unsigned int v110; // [rsp+C0h] [rbp-138h]
  unsigned int v111; // [rsp+C4h] [rbp-134h]
  unsigned int v112; // [rsp+C8h] [rbp-130h]
  __int64 v113; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v114; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v117; // [rsp+F0h] [rbp-108h]
  __int64 v118; // [rsp+F8h] [rbp-100h] BYREF
  _DWORD *v119; // [rsp+108h] [rbp-F0h]
  ULONGLONG Internal; // [rsp+110h] [rbp-E8h]
  int v121; // [rsp+118h] [rbp-E0h]
  __int64 v122; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v123[3]; // [rsp+128h] [rbp-D0h] BYREF
  int *v124[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v125; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = (CLFS_LSN *)a2;
  v103 = (CLFS_LSN *)a2;
  v123[2] = a1;
  v117 = a5;
  Internal = a2[26].Internal;
  v123[1] = Internal;
  v9 = 0LL;
  v105 = 0LL;
  v122 = 0LL;
  v123[0] = 0LL;
  v118 = 0LL;
  v113 = 0LL;
  memset(v124, 0, 0x58uLL);
  v94 = 0;
  v107 = 0LL;
  FileObject = 0LL;
  v99 = 0;
  v96 = 0;
  v95 = 0;
  v11 = 0;
  v97 = 0;
  v100 = 0;
  v125 = 0LL;
  v104.Internal = 0LL;
  v101 = 0;
  v106 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure(v10);
  }
  *(_QWORD *)&v125 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    a1,
    (PRTL_AVL_TABLE *)v7,
    a3,
    (unsigned __int64 *)&v125,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    &v122,
    &v118);
  v13 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)v7,
          a3,
          (unsigned __int64 *)(a3 + 88),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          v123,
          &v113);
  v121 = v13;
  if ( v13 == -1072103368 )
  {
    goto LABEL_256;
  }
  v14 = v118;
  if ( v118 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(v118 + 24) + 184LL);
    v114 = v15;
  }
  else
  {
    v15 = 0LL;
    v114 = 0LL;
  }
  v12 = v113;
  if ( v113 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v113 + 24) + 184LL);
  }
  v105 = v9;
  if ( !v118 )
  {
    goto LABEL_52;
  }
  if ( !v113 )
  {
    if ( ClfsLsnLess((const CLFS_LSN *)(v15 + 240), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20184, "Status", v13);
      if ( v13 == -1073741801
        || (v16 = (unsigned int)(v13 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v18 = (unsigned int)(v13 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v12 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_30;
      }
      v21 = 3231449;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_30:
      v7 = v103;
      goto LABEL_256;
    }
    v12 = v113;
  }
  if ( !v14 )
  {
LABEL_52:
    if ( v12 && ClfsLsnLess((const CLFS_LSN *)(v9 + 240), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20198, "Status", v13);
      if ( v13 == -1073741801
        || (v22 = (unsigned int)(v13 + 1073741697), (unsigned int)v22 <= 0x22)
        && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v24 = (unsigned int)(v13 + 1073741667), (unsigned int)v24 <= 0x23)
             && (v25 = 0x800000041LL, _bittest64(&v25, v24))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v26 = 2097219, _bittest(&v26, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v12 = 0LL;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_30;
      }
      v21 = 3231463;
      goto LABEL_29;
    }
    if ( !v14 )
    {
      goto LABEL_238;
    }
  }
  if ( !v113 )
  {
LABEL_238:
    v7 = v103;
    if ( (v103[2].Internal & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20215, "Status", v13);
      if ( v13 == -1073741801
        || (v85 = (unsigned int)(v13 + 1073741697), (unsigned int)v85 <= 0x22)
        && (v86 = 0x408000001LL, _bittest64(&v86, v85)) )
      {
        v12 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v87 = (unsigned int)(v13 + 1073741667), (unsigned int)v87 <= 0x23)
             && (v88 = 0x800000041LL, _bittest64(&v88, v87))
             || (v12 = (unsigned int)(v13 + 1073741811), (unsigned int)v12 <= 0x15)
             && (v89 = 2097219, _bittest(&v89, v12))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        v12 = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314EF8u);
      }
    }
    goto LABEL_256;
  }
  v107.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v107.Length = v107.MaximumLength;
  if ( v107.MaximumLength )
  {
    v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v27 = 0LL;
  }
  v107.Buffer = v27;
  v28 = Internal;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(Internal + 16), 0);
  v99 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v28 + 16) + 4LL) & 1) == 0 )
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
      v29 = 0;
      v108 = 0;
      while ( v29 < 2 )
      {
        v30 = *((_QWORD *)&a1[2].Blink + v29);
        if ( !v30 || v30 == v9 )
        {
          *((_QWORD *)&a1[2].Blink + v29) = v9;
          break;
        }
        v108 = ++v29;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v9, 0LL, 0);
  if ( (v103[2].Internal & 0x1000) != 0 )
  {
    v100 = 1;
    v32 = *(_QWORD *)(v14 + 24);
    v7 = v103;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      (__int64)a1,
      (__int64)v103,
      v32,
      *(_QWORD *)(v113 + 24),
      (__int64)&v107,
      &v95,
      &v96);
    goto LABEL_256;
  }
  if ( a6 )
  {
    v7 = v103;
    if ( !TxfAlreadyWroteClr((__int64)a1, v103, 15, 1) )
    {
      memset(v124, 0, 0x58uLL);
      v94 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v15 + 112) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, v15, 0);
          NtfsReleaseFcbEx((__int64)a1, v15, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v15, 1u);
        v37 = 0;
        v109 = 0;
        while ( v37 < 2 )
        {
          v38 = *((_QWORD *)&a1[2].Blink + v37);
          if ( !v38 || v38 == v15 )
          {
            *((_QWORD *)&a1[2].Blink + v37) = v15;
            break;
          }
          v109 = ++v37;
        }
        v95 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
      v96 = 1;
      v98 = NtfsLookupInFileRecord(
              a1,
              v15,
              (_DWORD *)(v15 + 8),
              *(unsigned int *)(a3 + 108),
              &v107,
              0LL,
              0,
              0LL,
              0,
              (__int64)v124);
      if ( !v98 )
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
    v36 = v7[37].Internal;
    goto LABEL_96;
  }
  v33 = (const CLFS_LSN *)(v15 + 240);
  v34 = v117;
  if ( v117 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                          (__int64)v33,
                                          v31,
                                          (const CLFS_LSN *)(v15 + 240),
                                          plsn2,
                                          v117);
  }
  else
  {
    v34 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v33, plsn2);
  }
  v7 = v103;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v36 = v34->Internal;
LABEL_96:
    v104.Internal = v36;
    v11 = 1;
    v97 = 1;
  }
  if ( !v11 )
  {
    goto LABEL_256;
  }
  if ( !v96 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !*(_QWORD *)(v15 + 112) )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
        NtfsAddPagingIoToFcb((__int64)a1, v15, 0);
        NtfsReleaseFcbEx((__int64)a1, v15, 0);
      }
      NtfsAcquirePagingResourceExclusive(0LL, v15, 1u);
      v110 = 0;
      for ( i = 0; ; ++i )
      {
        v110 = i;
        if ( i >= 2 )
        {
          break;
        }
        v40 = *((_QWORD *)&a1[2].Blink + i);
        if ( !v40 || v40 == v15 )
        {
          *((_QWORD *)&a1[2].Blink + i) = v15;
          break;
        }
      }
      v95 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
    v96 = 1;
  }
  v41 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21050, "Status", v41);
      v42 = *(_DWORD *)(a3 + 108);
      if ( v42 == -1073741801
        || (v43 = (unsigned int)(v42 + 1073741697), (unsigned int)v43 <= 0x22)
        && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v42 == -1072037845
             || v42 == -1073741202
             || v42 == -1073741435
             || v42 == -1073741496
             || (v45 = (unsigned int)(v42 + 1073741667), (unsigned int)v45 <= 0x23)
             && (v46 = 0x800000041LL, _bittest64(&v46, v45))
             || (unsigned int)(v42 + 1073741811) <= 0x15 && (v47 = 2097219, _bittest(&v47, v42 + 1073741811))
             || v42 == -2147483626
             || v42 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x31523Bu);
      }
      ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
    }
    if ( v94 )
    {
      NtfsCleanupAttributeContext(v41, v124);
      v94 = 0;
    }
    TxfRedoUndoMoveReparsePoint((__int64)a1, (__int64)v7, v15, v9, v104.Internal);
    goto LABEL_256;
  }
  if ( v94 )
  {
    NtfsCleanupAttributeContext(v41, v124);
  }
  memset(v124, 0, 0x58uLL);
  v94 = 1;
  v48 = NtfsLookupInFileRecord(
          a1,
          v15,
          (_DWORD *)(v15 + 8),
          *(unsigned int *)(a3 + 108),
          &v107,
          0LL,
          0,
          0LL,
          0,
          (__int64)v124);
  v98 = v48;
  if ( v48 && !v107.Length )
  {
    if ( *((_BYTE *)v124[0] + 8) )
    {
      LOBYTE(v12) = *((_QWORD *)v124[0] + 5) != 0LL ? v48 : 0;
      v48 = v12;
      v98 = v12;
    }
    else if ( !v124[0][4] )
    {
      v48 = 0;
      v98 = 0;
    }
  }
  if ( v48 )
  {
    NtfsReleaseFcbEx((__int64)a1, v15, 0);
    v96 = 0;
    if ( v95 )
    {
      if ( a1 )
      {
        v111 = 0;
        for ( j = 0; ; ++j )
        {
          v111 = j;
          if ( j >= 2 )
          {
            break;
          }
          v49 = j;
          if ( *((_QWORD *)&a1[2].Blink + j) == v15 )
          {
            *((_QWORD *)&a1[2].Blink + j) = 0LL;
          }
        }
      }
      NtfsReleasePagingResourcePriv(v49, v15);
      v95 = 0;
    }
    NtfsFlushFcb(a1, v9, 0);
    if ( *(_QWORD *)(v15 + 112) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, v15, 1u);
      v112 = 0;
      for ( k = 0; ; ++k )
      {
        v112 = k;
        if ( k >= 2 )
        {
          break;
        }
        v52 = *((_QWORD *)&a1[2].Blink + k);
        if ( !v52 || v52 == v15 )
        {
          *((_QWORD *)&a1[2].Blink + k) = v15;
          break;
        }
      }
      v95 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v15, 0LL, 0);
    v96 = 1;
    v53 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v107, 1, 0LL, 0LL);
    v54 = v53;
    v102 = v53;
    if ( v53 )
    {
      v55 = *((_QWORD *)v53 + 66);
      if ( v55 )
      {
        *(_DWORD *)(v55 + 24) = *(_DWORD *)(v55 + 24);
      }
    }
    v56 = NtfsCreateScb((__int64)a1, v15, *(_DWORD *)(a3 + 108), &v107, 0, 0LL, 0LL);
    v117 = (CLFS_LSN *)v56;
    NtfsCleanupAttributeContext(v57, v124);
    memset(v124, 0, 0x58uLL);
    v94 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v56 + 23),
            (_DWORD *)(*((_QWORD *)v56 + 23) + 8LL),
            *((unsigned int *)v56 + 64),
            (PCUNICODE_STRING)(v56 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v124)
      && (*((_DWORD *)v56 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9003150B2LL,
        v58,
        (_DWORD *)(*((_QWORD *)v56 + 23) + 8LL),
        *((_QWORD *)v56 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150B2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150B2u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v56 + 23) + 8LL),
        *((_QWORD *)v56 + 23),
        3231922LL);
    }
    TxfPrepareToMoveAttribute(a1, v15, v9, v124, 0);
    TxfMoveAttrInternal(a1, v15, v59, (_DWORD *)v9, (__int64 *)v124, 0, &FileObject);
    NtfsConditionallyFixupQuota(a1, (__int64 *)v9);
    NtfsConditionallyFixupQuota(a1, (__int64 *)v15);
    if ( !v54 )
    {
      v54 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v107, 1, 0LL, 0LL);
      v102 = v54;
    }
    v61 = (int *)(v9 + 176);
    v106 = *(_DWORD *)(v9 + 176);
    v101 = 1;
    v62 = v9;
    if ( !v107.Length )
    {
      v60 = *(unsigned int *)(v9 + 176);
      if ( *((_BYTE *)v54 + 460) )
      {
        LODWORD(v60) = v60 | 0x800;
      }
      else
      {
        LODWORD(v60) = v60 & 0xFFFFF7FF;
      }
      *(_DWORD *)(v9 + 176) = v60;
      *(_DWORD *)(v9 + 184) |= 4u;
      v15 = v114;
      v54 = v102;
      v9 = v105;
    }
    v63 = *(_DWORD *)(v62 + 176);
    if ( v54[230] >= 0 )
    {
      if ( (v63 & 0x200) == 0 )
      {
        goto LABEL_180;
      }
      NtfsCleanupAttributeContext(v60, v124);
      v94 = 0;
      if ( NtfsIsSparseStreamRemaining(a1, v9) )
      {
        goto LABEL_180;
      }
      *v61 &= ~0x200u;
    }
    else
    {
      *v61 = v63 | 0x200;
    }
    *(_DWORD *)(v105 + 184) |= 4u;
    v15 = v114;
    v54 = v102;
    v9 = v105;
LABEL_180:
    if ( *v61 != v106 )
    {
      NtfsUpdateStandardInformation(a1, v9, 0LL);
    }
    if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v104) )
    {
      v64 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v104);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v9,
        v65,
        v66,
        v92,
        0,
        (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
        &v104,
        (_QWORD *)((unsigned __int64)&v104 & -(__int64)(v64 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v67 = ClfsLsnLess((const CLFS_LSN *)(v15 + 240), &v104);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v15,
        v68,
        v69,
        v93,
        0,
        (*(_DWORD *)(v15 + 4) & 0x100000) == 0,
        &v104,
        (_QWORD *)((unsigned __int64)&v104 & -(__int64)(v67 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v70 = *(_QWORD *)(v9 + 328);
    if ( !v70 )
    {
      goto LABEL_234;
    }
    v119 = 0LL;
    v71 = TxfCreateTxfScb(*(_QWORD *)(v9 + 96), v70, *(_DWORD *)(a3 + 108), &v107, 1, 1);
    v72 = v71;
    v119 = v71;
    if ( !v71 )
    {
      v72 = (_DWORD *)*((_QWORD *)v54 + 66);
      v119 = v72;
LABEL_224:
      if ( v72 )
      {
        for ( m = *((_QWORD *)v72 + 7); m && (*(_DWORD *)(m + 8) & 1) == 0; m = *(_QWORD *)(m + 32) )
        {
          if ( *(_QWORD *)(m + 120) && *(CLFS_LSN **)(m + 112) == v117 )
          {
            TxfDetachBackupAttributeFromTxfVscb((__int64 *)m);
            v84 = *(_QWORD *)(m + 40);
            while ( v84 )
            {
              _InterlockedOr((volatile signed __int32 *)(v84 + 8), 0x800u);
              v84 = *(_QWORD *)(v84 + 40);
              v54 = v102;
            }
          }
        }
      }
LABEL_234:
      if ( v54 )
      {
        v12 = *((_QWORD *)v54 + 66);
        if ( v12 )
        {
          *(_QWORD *)(v12 + 96) = *((_QWORD *)v54 + 5);
          *(_QWORD *)(*((_QWORD *)v54 + 66) + 104LL) = *((_QWORD *)v54 + 4);
          v12 = *((_QWORD *)v54 + 66);
          *(_DWORD *)(v12 + 24) = *(_DWORD *)(v12 + 24);
        }
      }
      v7 = v103;
      goto LABEL_256;
    }
    v73 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v107, 1, (__int64)v71, 0LL);
    v74 = (__int64)v73;
    if ( !v73 )
    {
LABEL_222:
      TxfDereferenceTxfScb(v72, 0);
      ClearFlagInterlocked((unsigned int *)v54 + 50, 268960303);
      *((_DWORD *)v54 + 128) &= ~0x40u;
      v54 = v102;
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v102, 0LL);
      goto LABEL_224;
    }
    if ( v73 == v54 )
    {
LABEL_221:
      v102 = (__int16 *)v74;
      *(_DWORD *)(v74 + 256) = 128;
      *(_DWORD *)(v74 + 512) &= ~0x200000u;
      v72[6] &= 0xFFFFFFF9;
      v54 = v102;
      goto LABEL_222;
    }
    v75 = (__int64 *)(v54 + 232);
    *((_QWORD *)v54 + 58) = 0LL;
    *((_QWORD *)v54 + 3) = 0LL;
    v76 = v54 + 100;
    v77 = *((_DWORD *)v54 + 50);
    if ( (v77 & 0x20000) == 0 )
    {
      goto LABEL_206;
    }
    if ( *((__int64 *)v54 + 4) >= 0 )
    {
      goto LABEL_206;
    }
    v78 = (__int64 *)(v54 + 20);
    if ( *((__int64 *)v54 + 5) >= 0 )
    {
      goto LABEL_206;
    }
    if ( (v77 & 0x200) != 0 )
    {
      v54 = v102;
    }
    if ( (*v76 & 0x20000) != 0 )
    {
      v79 = *v75;
      if ( *v75 < 0 )
      {
        goto LABEL_195;
      }
      if ( *v78 > 0 )
      {
        if ( !*(_QWORD *)(*((_QWORD *)v54 + 36) + 16LL) )
        {
          if ( (*v76 & 0x200) == 0 )
          {
LABEL_204:
            *v75 = 0LL;
            goto LABEL_205;
          }
          v80 = v79 == 0;
LABEL_202:
          if ( !v80 )
          {
            v54 = v102;
          }
          goto LABEL_204;
        }
        if ( v79 > 0 )
        {
LABEL_195:
          v80 = (*v76 & 0x200) == 0;
          goto LABEL_202;
        }
      }
    }
LABEL_205:
    *v78 = 0LL;
LABEL_206:
    *((_QWORD *)v54 + 4) = 0LL;
    if ( (*v76 & 0x200) != 0 )
    {
      v54 = v102;
    }
    if ( (*v76 & 0x20000) == 0 )
    {
      goto LABEL_220;
    }
    v81 = *v75;
    if ( *v75 < 0 )
    {
      goto LABEL_210;
    }
    if ( *((__int64 *)v54 + 5) > 0 )
    {
      if ( !*(_QWORD *)(*((_QWORD *)v54 + 36) + 16LL) )
      {
        if ( (*v76 & 0x200) == 0 )
        {
LABEL_219:
          *((_QWORD *)v54 + 58) = 0LL;
          goto LABEL_220;
        }
        v82 = v81 == 0;
LABEL_217:
        if ( !v82 )
        {
          v54 = v102;
        }
        goto LABEL_219;
      }
      if ( v81 > 0 )
      {
LABEL_210:
        v82 = (*v76 & 0x200) == 0;
        goto LABEL_217;
      }
    }
LABEL_220:
    *((_QWORD *)v54 + 5) = 0LL;
    *((_DWORD *)v54 + 64) = 0;
    *((_DWORD *)v54 + 128) |= 0x40u;
    goto LABEL_221;
  }
LABEL_256:
  if ( v99 )
  {
    NtfsReleaseVcb((__int64)a1, *(_QWORD *)(Internal + 16));
  }
  if ( v94 )
  {
    NtfsCleanupAttributeContext(v12, v124);
  }
  if ( FileObject )
  {
    if ( FileObject->PrivateCacheMap )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    v90 = FileObject;
    FsContext = FileObject->FsContext;
    if ( FsContext && (FsContext[50] & 0x4000) == 0 )
    {
      *(_DWORD *)&FileObject->FileName.Length = 0;
      v90->FileName.Buffer = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].Internal & 0x1000) != 0 && !v100 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21114, "Status", -1073741823);
  }
}
