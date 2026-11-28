/*
 * XREFs of TxfUndoMoveAttr @ 0x14011D9D8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263E44 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053C64 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14011665C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x14011CDD4 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfCreateTxfScb @ 0x140184BF0 (TxfCreateTxfScb.c)
 *     TxfMoveAttrInternal @ 0x140184EBC (TxfMoveAttrInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC660 (TxfWriteMoveAttrLogRecord.c)
 *     TxfDereferenceTxfScb @ 0x1401EC22C (TxfDereferenceTxfScb.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 *     NtfsIsSparseStreamRemaining @ 0x14024E66C (NtfsIsSparseStreamRemaining.c)
 *     NtfsFlushFcb @ 0x140277F28 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r12
  const CLFS_LSN *v9; // r14
  char v10; // r15
  unsigned __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r12
  const CLFS_LSN *v14; // rsi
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
  CLFS_LSN v27; // rbx
  __int64 v28; // r8
  unsigned int v29; // eax
  const CLFS_LSN *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  const CLFS_LSN *v33; // rcx
  CLFS_LSN *v34; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  __int64 v36; // r8
  CLFS_LSN v37; // rax
  __int64 v38; // r8
  unsigned int v39; // eax
  const CLFS_LSN *v40; // rcx
  unsigned int i; // eax
  const CLFS_LSN *v42; // rdx
  __int64 v43; // rcx
  int v44; // ecx
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  char v50; // dl
  __int64 v51; // rcx
  unsigned int j; // eax
  __int64 v53; // r8
  unsigned int k; // eax
  const CLFS_LSN *v55; // rdx
  __int64 Scb; // rax
  __int64 v57; // rbx
  __int64 v58; // rax
  __int64 v59; // r12
  __int64 v60; // rcx
  int v61; // r9d
  __int64 v62; // rcx
  CLFS_LSN *v63; // r12
  const CLFS_LSN *v64; // rdx
  CLFS_RECORD_INDEX v65; // eax
  CLFS_LSN v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rsi
  __int64 v69; // rax
  __int64 v70; // r9
  __int64 *v71; // rcx
  _DWORD *v72; // r10
  int v73; // eax
  __int64 *v74; // r11
  __int64 v75; // r8
  bool v76; // zf
  __int64 v77; // r8
  bool v78; // zf
  __int64 m; // rsi
  __int64 v80; // rax
  unsigned __int64 v81; // rax
  __int64 v82; // rdx
  unsigned __int64 v83; // rax
  __int64 v84; // rdx
  int v85; // eax
  PFILE_OBJECT v86; // rcx
  __int64 v87; // rax
  BOOL v88; // [rsp+30h] [rbp-1C8h]
  CLFS_LSN *v89; // [rsp+38h] [rbp-1C0h]
  unsigned __int64 v90; // [rsp+40h] [rbp-1B8h]
  __int64 v91; // [rsp+48h] [rbp-1B0h]
  __int64 v92; // [rsp+50h] [rbp-1A8h]
  __int64 v93; // [rsp+58h] [rbp-1A0h]
  __int64 v94; // [rsp+60h] [rbp-198h]
  char v95; // [rsp+70h] [rbp-188h]
  char v96; // [rsp+71h] [rbp-187h] BYREF
  char v97; // [rsp+72h] [rbp-186h] BYREF
  char v98; // [rsp+73h] [rbp-185h]
  char v99; // [rsp+74h] [rbp-184h]
  char v100; // [rsp+75h] [rbp-183h]
  char v101; // [rsp+76h] [rbp-182h]
  char v102; // [rsp+77h] [rbp-181h]
  __int64 v103; // [rsp+78h] [rbp-180h]
  const CLFS_LSN *v104; // [rsp+88h] [rbp-170h]
  CLFS_LSN v105; // [rsp+90h] [rbp-168h] BYREF
  const CLFS_LSN *v106; // [rsp+98h] [rbp-160h]
  CLFS_RECORD_INDEX idxRecord; // [rsp+A0h] [rbp-158h]
  UNICODE_STRING v108; // [rsp+A8h] [rbp-150h] BYREF
  unsigned int v109; // [rsp+B8h] [rbp-140h]
  unsigned int v110; // [rsp+BCh] [rbp-13Ch]
  unsigned int v111; // [rsp+C0h] [rbp-138h]
  unsigned int v112; // [rsp+C4h] [rbp-134h]
  unsigned int v113; // [rsp+C8h] [rbp-130h]
  __int64 *v114; // [rsp+D0h] [rbp-128h] BYREF
  const CLFS_LSN *v115; // [rsp+D8h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+E0h] [rbp-118h] BYREF
  CLFS_LSN *plsn2; // [rsp+E8h] [rbp-110h]
  CLFS_LSN *v118; // [rsp+F0h] [rbp-108h]
  __int64 v119; // [rsp+F8h] [rbp-100h] BYREF
  __int64 v120; // [rsp+108h] [rbp-F0h]
  CLFS_LSN v121; // [rsp+110h] [rbp-E8h]
  int v122; // [rsp+118h] [rbp-E0h]
  __int64 v123; // [rsp+120h] [rbp-D8h] BYREF
  _QWORD v124[3]; // [rsp+128h] [rbp-D0h] BYREF
  _QWORD v125[12]; // [rsp+140h] [rbp-B8h] BYREF
  __int128 v126; // [rsp+1A0h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v104 = a2;
  v124[2] = a1;
  v118 = a5;
  v121 = a2[26];
  v124[1] = v121.ullOffset;
  v9 = 0LL;
  v106 = 0LL;
  v123 = 0LL;
  v124[0] = 0LL;
  v119 = 0LL;
  v114 = 0LL;
  memset(v125, 0, 0x58uLL);
  v95 = 0;
  v108 = 0LL;
  FileObject = 0LL;
  v100 = 0;
  v97 = 0;
  v96 = 0;
  v10 = 0;
  v98 = 0;
  v101 = 0;
  v126 = 0LL;
  v105.ullOffset = 0LL;
  v102 = 0;
  idxRecord = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  *(_QWORD *)&v126 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    a1,
    (_DWORD)v7,
    a3,
    (unsigned int)&v126,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    (__int64)&v123,
    (__int64)&v119);
  v12 = TxfOpenFileCheckId(
          a1,
          (_DWORD)v7,
          a3,
          (int)a3 + 88,
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          (__int64)v124,
          (__int64)&v114);
  v122 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_256;
  v13 = v119;
  if ( v119 )
  {
    v14 = *(const CLFS_LSN **)(*(_QWORD *)(v119 + 24) + 184LL);
    v115 = v14;
  }
  else
  {
    v14 = 0LL;
    v115 = 0LL;
  }
  v11 = (unsigned __int64)v114;
  if ( v114 )
    v9 = *(const CLFS_LSN **)(v114[3] + 184);
  v106 = v9;
  if ( !v119 )
    goto LABEL_52;
  if ( !v114 )
  {
    if ( ClfsLsnLess(v14 + 30, plsn2) )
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
        goto LABEL_30;
      v20 = 3231449;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_30:
      v7 = v104;
      goto LABEL_256;
    }
    v11 = (unsigned __int64)v114;
  }
  if ( !v13 )
  {
LABEL_52:
    if ( v11 && ClfsLsnLess(v9 + 30, plsn2) )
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
        goto LABEL_30;
      v20 = 3231463;
      goto LABEL_29;
    }
    if ( !v13 )
      goto LABEL_238;
  }
  if ( !v114 )
  {
LABEL_238:
    v7 = v104;
    if ( (v104[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20215, "Status", v12);
      if ( v12 == -1073741801
        || (v81 = (unsigned int)(v12 + 1073741697), (unsigned int)v81 <= 0x22)
        && (v82 = 0x408000001LL, _bittest64(&v82, v81)) )
      {
        v11 = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v83 = (unsigned int)(v12 + 1073741667), (unsigned int)v83 <= 0x23)
             && (v84 = 0x800000041LL, _bittest64(&v84, v83))
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v85 = 2097219, _bittest(&v85, v11))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        v11 = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314EF8u);
    }
    goto LABEL_256;
  }
  v108.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v108.Length = v108.MaximumLength;
  if ( v108.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v108.Buffer = v26;
  v27 = v121;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v121.ullOffset + 16), 0LL);
  v100 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314F18u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231512LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[14].ullOffset )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v9, 0LL);
      NtfsReleaseFcbEx(a1, (__int64)v9, 0);
    }
    LOBYTE(v28) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v9, v28) )
    {
      v29 = 0;
      v109 = 0;
      while ( v29 < 2 )
      {
        v30 = *(const CLFS_LSN **)(a1 + 8LL * v29 + 40);
        if ( !v30 || v30 == v9 )
        {
          *(_QWORD *)(a1 + 8LL * v29 + 40) = v9;
          break;
        }
        v109 = ++v29;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  if ( (v104[2].offset.idxRecord & 0x1000) != 0 )
  {
    v101 = 1;
    v32 = *(_QWORD *)(v13 + 24);
    v7 = v104;
    TxfRebuildMoveAttrIsolationDuringRecovery(a1, (__int64)v104, v32, v114[3], (__int64)&v108, &v96, &v97);
    goto LABEL_256;
  }
  if ( a6 )
  {
    v7 = v104;
    if ( !TxfAlreadyWroteClr(a1, v104, 15, 1) )
    {
      memset(v125, 0, 0x58uLL);
      v95 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v14[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v14, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v14, 0LL);
          NtfsReleaseFcbEx(a1, (__int64)v14, 0);
        }
        LOBYTE(v38) = 1;
        NtfsAcquirePagingResourceExclusive(0LL, v14, v38);
        v39 = 0;
        v110 = 0;
        while ( v39 < 2 )
        {
          v40 = *(const CLFS_LSN **)(a1 + 8LL * v39 + 40);
          if ( !v40 || v40 == v14 )
          {
            *(_QWORD *)(a1 + 8LL * v39 + 40) = v14;
            break;
          }
          v110 = ++v39;
        }
        v96 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v14, 0LL, 0);
      v97 = 1;
      v99 = NtfsLookupInFileRecord(a1, (_DWORD)v14, &v108, 0LL, 0, 0LL, 0, (__int64)v125);
      if ( !v99 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20416, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314FC6u);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (_DWORD)v7, 0, 0, 0LL, a3);
    }
    v37 = v7[37];
    goto LABEL_96;
  }
  v33 = v14 + 30;
  v34 = v118;
  if ( v118 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v33, v31, v14 + 30, plsn2, v118);
  }
  else
  {
    v34 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v33, plsn2);
  }
  v7 = v104;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v37 = *v34;
LABEL_96:
    v105 = v37;
    v10 = 1;
    v98 = 1;
  }
  if ( !v10 )
    goto LABEL_256;
  if ( !v97 )
  {
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !v14[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v14, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v14, 0LL);
        NtfsReleaseFcbEx(a1, (__int64)v14, 0);
      }
      LOBYTE(v36) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, v14, v36);
      v111 = 0;
      for ( i = 0; ; ++i )
      {
        v111 = i;
        if ( i >= 2 )
          break;
        v42 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v42 || v42 == v14 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v14;
          break;
        }
      }
      v96 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v14, 0LL, 0);
    v97 = 1;
  }
  v43 = *(unsigned int *)(a3 + 108);
  if ( *(_DWORD *)(a3 + 108) != 128 )
  {
    if ( *(_DWORD *)(a3 + 108) != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21050, "Status", v43);
      v44 = *(_DWORD *)(a3 + 108);
      if ( v44 == -1073741801
        || (v45 = (unsigned int)(v44 + 1073741697), (unsigned int)v45 <= 0x22)
        && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v44 == -1072037845
             || v44 == -1073741202
             || v44 == -1073741435
             || v44 == -1073741496
             || (v47 = (unsigned int)(v44 + 1073741667), (unsigned int)v47 <= 0x23)
             && (v48 = 0x800000041LL, _bittest64(&v48, v47))
             || (unsigned int)(v44 + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v44 + 1073741811))
             || v44 == -2147483626
             || v44 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x31523Bu);
      ExRaiseStatus(-1072103376);
    }
    if ( v95 )
    {
      NtfsCleanupAttributeContext(v43, v125);
      v95 = 0;
    }
    TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, (__int64)v14, (__int64)v9);
    goto LABEL_256;
  }
  if ( v95 )
    NtfsCleanupAttributeContext(v43, v125);
  memset(v125, 0, 0x58uLL);
  v95 = 1;
  v50 = NtfsLookupInFileRecord(a1, (_DWORD)v14, &v108, 0LL, 0, 0LL, 0, (__int64)v125);
  v99 = v50;
  if ( v50 && !v108.Length )
  {
    if ( *(_BYTE *)(v125[0] + 8LL) )
    {
      LOBYTE(v11) = *(_QWORD *)(v125[0] + 40LL) != 0LL ? v50 : 0;
      v50 = v11;
      v99 = v11;
    }
    else if ( !*(_DWORD *)(v125[0] + 16LL) )
    {
      v50 = 0;
      v99 = 0;
    }
  }
  if ( v50 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v14, 0);
    v97 = 0;
    if ( v96 )
    {
      if ( a1 )
      {
        v112 = 0;
        for ( j = 0; ; ++j )
        {
          v112 = j;
          if ( j >= 2 )
            break;
          v51 = j;
          if ( *(const CLFS_LSN **)(a1 + 8LL * j + 40) == v14 )
            *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
        }
      }
      NtfsReleasePagingResourcePriv(v51, (__int64)v14);
      v96 = 0;
    }
    NtfsFlushFcb(a1, v9, 0LL);
    if ( v14[14].ullOffset )
    {
      LOBYTE(v53) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, v14, v53);
      v113 = 0;
      for ( k = 0; ; ++k )
      {
        v113 = k;
        if ( k >= 2 )
          break;
        v55 = *(const CLFS_LSN **)(a1 + 8LL * k + 40);
        if ( !v55 || v55 == v14 )
        {
          *(_QWORD *)(a1 + 8LL * k + 40) = v14;
          break;
        }
      }
      v96 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v14, 0LL, 0);
    v97 = 1;
    Scb = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v108, 1, 0LL, 0LL);
    v57 = Scb;
    v103 = Scb;
    if ( Scb )
    {
      v58 = *(_QWORD *)(Scb + 528);
      if ( v58 )
        *(_DWORD *)(v58 + 24) = *(_DWORD *)(v58 + 24);
    }
    v59 = NtfsCreateScb(a1, (_DWORD)v14, *(_DWORD *)(a3 + 108), (unsigned int)&v108, 0, 0LL, 0LL);
    v118 = (CLFS_LSN *)v59;
    NtfsCleanupAttributeContext(v60, v125);
    memset(v125, 0, 0x58uLL);
    v95 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v59 + 184),
                             (PCUNICODE_STRING)(v59 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v125)
      && (*(_DWORD *)(v59 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3231922, v61, *(_QWORD *)(v59 + 184) + 8LL, *(_QWORD *)(v59 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150B2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150B2u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v59 + 184) + 8, *(_QWORD *)(v59 + 184), 3231922LL);
    }
    TxfPrepareToMoveAttribute(a1, (int)v14, (int)v9, v125, 0);
    TxfMoveAttrInternal(a1, v125, 0, (__int64)&FileObject);
    NtfsConditionallyFixupQuota(a1, (__int64)v9);
    NtfsConditionallyFixupQuota(a1, (__int64)v14);
    if ( !v57 )
    {
      v57 = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v108, 1, 0LL, 0LL);
      v103 = v57;
    }
    v63 = (CLFS_LSN *)&v9[22];
    idxRecord = v9[22].offset.idxRecord;
    v102 = 1;
    v64 = v9;
    if ( !v108.Length )
    {
      v62 = v9[22].offset.idxRecord;
      if ( *(_BYTE *)(v57 + 460) )
        LODWORD(v62) = v62 | 0x800;
      else
        LODWORD(v62) = v62 & 0xFFFFF7FF;
      v9[22].offset.idxRecord = v62;
      v9[23].offset.idxRecord |= 4u;
      v14 = v115;
      v57 = v103;
      v9 = v106;
    }
    v65 = v64[22].offset.idxRecord;
    if ( *(__int16 *)(v57 + 460) >= 0 )
    {
      if ( (v65 & 0x200) == 0 )
        goto LABEL_180;
      NtfsCleanupAttributeContext(v62, v125);
      v95 = 0;
      if ( (unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
        goto LABEL_180;
      v63->offset.idxRecord &= ~0x200u;
    }
    else
    {
      v63->offset.idxRecord = v65 | 0x200;
    }
    v106[23].offset.idxRecord |= 4u;
    v14 = v115;
    v57 = v103;
    v9 = v106;
LABEL_180:
    if ( v63->offset.idxRecord != idxRecord )
      NtfsUpdateStandardInformation(a1, (_DWORD)v9);
    if ( ClfsLsnLess(v9 + 30, &v105) )
    {
      ClfsLsnLess(v9 + 30, &v105);
      TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v9);
      v94 = 0LL;
      v93 = 0LL;
      v92 = 0LL;
      v91 = 0LL;
      v90 = (unsigned __int64)&v105 & -(__int64)(ClfsLsnLess(v14 + 30, &v105) != 0);
      v89 = &v105;
      v88 = (v14->offset.cidContainer & 0x100000) == 0;
      TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v14);
    }
    NtfsCheckpointCurrentTransaction(a1);
    v66 = v9[41];
    if ( !v66.ullOffset )
      goto LABEL_234;
    v120 = 0LL;
    v67 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))TxfCreateTxfScb)(
            (const CLFS_LSN)v9[12].ullOffset,
            (CLFS_LSN)v66.ullOffset,
            *(unsigned int *)(a3 + 108),
            &v108,
            1,
            1,
            v88,
            v89,
            v90,
            v91,
            v92,
            v93,
            v94);
    v68 = v67;
    v120 = v67;
    if ( !v67 )
    {
      v68 = *(_QWORD *)(v57 + 528);
      v120 = v68;
LABEL_224:
      if ( v68 )
      {
        for ( m = *(_QWORD *)(v68 + 56); m && (*(_DWORD *)(m + 8) & 1) == 0; m = *(_QWORD *)(m + 32) )
        {
          if ( *(_QWORD *)(m + 120) && *(CLFS_LSN **)(m + 112) == v118 )
          {
            TxfDetachBackupAttributeFromTxfVscb(m);
            v80 = *(_QWORD *)(m + 40);
            while ( v80 )
            {
              _InterlockedOr((volatile signed __int32 *)(v80 + 8), 0x800u);
              v80 = *(_QWORD *)(v80 + 40);
              v57 = v103;
            }
          }
        }
      }
LABEL_234:
      if ( v57 )
      {
        v11 = *(_QWORD *)(v57 + 528);
        if ( v11 )
        {
          *(_QWORD *)(v11 + 96) = *(_QWORD *)(v57 + 40);
          *(_QWORD *)(*(_QWORD *)(v57 + 528) + 104LL) = *(_QWORD *)(v57 + 32);
          v11 = *(_QWORD *)(v57 + 528);
          *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
        }
      }
      v7 = v104;
      goto LABEL_256;
    }
    v69 = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v108, 1, v67, 0LL);
    v70 = v69;
    if ( !v69 )
    {
LABEL_222:
      TxfDereferenceTxfScb((PVOID)v68);
      ClearFlagInterlocked((unsigned int *)(v57 + 200), 268960303);
      *(_DWORD *)(v57 + 512) &= ~0x40u;
      v57 = v103;
      NtfsUpdateScbFromAttribute(a1, v103, 0LL);
      goto LABEL_224;
    }
    if ( v69 == v57 )
    {
LABEL_221:
      v103 = v70;
      *(_DWORD *)(v70 + 256) = 128;
      *(_DWORD *)(v70 + 512) &= ~0x200000u;
      *(_DWORD *)(v68 + 24) &= 0xFFFFFFF9;
      v57 = v103;
      goto LABEL_222;
    }
    v71 = (__int64 *)(v57 + 464);
    *(_QWORD *)(v57 + 464) = 0LL;
    *(_QWORD *)(v57 + 24) = 0LL;
    v72 = (_DWORD *)(v57 + 200);
    v73 = *(_DWORD *)(v57 + 200);
    if ( (v73 & 0x20000) == 0 )
      goto LABEL_206;
    if ( *(__int64 *)(v57 + 32) >= 0 )
      goto LABEL_206;
    v74 = (__int64 *)(v57 + 40);
    if ( *(__int64 *)(v57 + 40) >= 0 )
      goto LABEL_206;
    if ( (v73 & 0x200) != 0 )
      v57 = v103;
    if ( (*v72 & 0x20000) != 0 )
    {
      v75 = *v71;
      if ( *v71 < 0 )
        goto LABEL_195;
      if ( *v74 > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v57 + 288) + 16LL) )
        {
          if ( (*v72 & 0x200) == 0 )
          {
LABEL_204:
            *v71 = 0LL;
            goto LABEL_205;
          }
          v76 = v75 == 0;
LABEL_202:
          if ( !v76 )
            v57 = v103;
          goto LABEL_204;
        }
        if ( v75 > 0 )
        {
LABEL_195:
          v76 = (*v72 & 0x200) == 0;
          goto LABEL_202;
        }
      }
    }
LABEL_205:
    *v74 = 0LL;
LABEL_206:
    *(_QWORD *)(v57 + 32) = 0LL;
    if ( (*v72 & 0x200) != 0 )
      v57 = v103;
    if ( (*v72 & 0x20000) == 0 )
      goto LABEL_220;
    v77 = *v71;
    if ( *v71 < 0 )
      goto LABEL_210;
    if ( *(__int64 *)(v57 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v57 + 288) + 16LL) )
      {
        if ( (*v72 & 0x200) == 0 )
        {
LABEL_219:
          *(_QWORD *)(v57 + 464) = 0LL;
          goto LABEL_220;
        }
        v78 = v77 == 0;
LABEL_217:
        if ( !v78 )
          v57 = v103;
        goto LABEL_219;
      }
      if ( v77 > 0 )
      {
LABEL_210:
        v78 = (*v72 & 0x200) == 0;
        goto LABEL_217;
      }
    }
LABEL_220:
    *(_QWORD *)(v57 + 40) = 0LL;
    *(_DWORD *)(v57 + 256) = 0;
    *(_DWORD *)(v57 + 512) |= 0x40u;
    goto LABEL_221;
  }
LABEL_256:
  if ( v100 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v121.ullOffset + 16));
  if ( v95 )
    NtfsCleanupAttributeContext(v11, v125);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v86 = FileObject;
    v87 = *((_QWORD *)FileObject + 3);
    if ( v87 && (*(_DWORD *)(v87 + 200) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v86 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v101 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21114, "Status", -1073741823);
}
