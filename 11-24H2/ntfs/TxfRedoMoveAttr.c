/*
 * XREFs of TxfRedoMoveAttr @ 0x140118588
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsConditionallyFixupQuota @ 0x14002B600 (NtfsConditionallyFixupQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F93C (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfMoveAttrInternal @ 0x140184F9C (TxfMoveAttrInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     NtfsFlushFcb @ 0x140278008 (NtfsFlushFcb.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  int v5; // ebx
  __int64 v7; // r12
  unsigned __int64 v8; // rcx
  int v9; // ebx
  PFILE_OBJECT v10; // r12
  const CLFS_LSN *v11; // rsi
  __int64 v12; // r13
  const CLFS_LSN *v13; // r15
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
  __int64 v28; // r8
  __int64 i; // rax
  const CLFS_LSN *v30; // rcx
  __int64 v31; // r8
  __int64 j; // rax
  const CLFS_LSN *v33; // rcx
  int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  int v39; // eax
  CLFS_LSN *v40; // rbx
  CLFS_LSN *v41; // r12
  char v42; // dl
  __int64 Scb; // r14
  __int64 v44; // rcx
  int v45; // r9d
  __int64 v46; // rcx
  __int64 v47; // rcx
  unsigned int k; // eax
  __int64 v49; // rcx
  unsigned int m; // eax
  int v51; // eax
  int v52; // esi
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  unsigned __int64 v55; // rax
  __int64 v56; // rdx
  int v57; // eax
  _FILE_OBJECT *v58; // r14
  _QWORD *v59; // rsi
  __int64 v60; // rdx
  unsigned __int32 v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rdx
  unsigned __int64 v64; // rax
  __int64 v65; // rdx
  unsigned __int64 v66; // rax
  __int64 v67; // rdx
  int v68; // eax
  PFILE_OBJECT v69; // rcx
  __int64 v70; // rax
  char v71; // [rsp+70h] [rbp-138h]
  char v72; // [rsp+71h] [rbp-137h]
  NTSTATUS Status[2]; // [rsp+78h] [rbp-130h]
  unsigned int Statusa; // [rsp+78h] [rbp-130h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-130h]
  PFILE_OBJECT v76; // [rsp+90h] [rbp-118h] BYREF
  __int64 FileInformation; // [rsp+98h] [rbp-110h] BYREF
  CLFS_LSN *plsn2; // [rsp+A0h] [rbp-108h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v80; // [rsp+B0h] [rbp-F8h]
  __int64 v81; // [rsp+B8h] [rbp-F0h] BYREF
  UNICODE_STRING v82; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v83[4]; // [rsp+D0h] [rbp-D8h] BYREF
  _QWORD v84[12]; // [rsp+F0h] [rbp-B8h] BYREF
  __int128 v85; // [rsp+150h] [rbp-58h] BYREF

  plsn2 = a4;
  v5 = a2;
  v80 = a2;
  v83[2] = a1;
  v7 = *(_QWORD *)(a2 + 208);
  *(_QWORD *)Status = v7;
  v83[1] = v7;
  v81 = 0LL;
  v83[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v85 = 0LL;
  v71 = 0;
  memset(v84, 0, 0x58uLL);
  v72 = 0;
  v82 = 0LL;
  v76 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       v5,
                       a3,
                       (int)a3 + 88,
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       (__int64)&v81,
                       (__int64)&FileObject) != -1072103368 )
  {
    *(_QWORD *)&v85 = *(_QWORD *)(a3 + 80);
    v9 = TxfOpenFileCheckId(
           a1,
           v5,
           a3,
           (unsigned int)&v85,
           0LL,
           2,
           *(_BYTE *)(a3 + 74) & 8,
           0LL,
           (__int64)v83,
           (__int64)&FileInformation);
    v10 = FileObject;
    if ( FileObject )
      v11 = *(const CLFS_LSN **)(*((_QWORD *)FileObject + 3) + 184LL);
    else
      v11 = 0LL;
    v12 = FileInformation;
    v8 = 0LL;
    if ( FileInformation )
      v13 = *(const CLFS_LSN **)(*(_QWORD *)(FileInformation + 24) + 184LL);
    else
      v13 = 0LL;
    if ( !FileObject )
      goto LABEL_51;
    if ( !FileInformation )
    {
      v14 = ClfsLsnLess(v11 + 30, plsn2);
      v8 = 0LL;
      if ( v14 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19543, "Status", v9);
        if ( v9 == -1073741801
          || (v15 = (unsigned int)(v9 + 1073741697), (unsigned int)v15 <= 0x22)
          && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
        {
          v8 = (unsigned __int64)TxfData;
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
          v8 = (unsigned __int64)TxfData;
          ++*((_DWORD *)TxfData + 4);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_188;
        v20 = 3230808;
        goto LABEL_30;
      }
    }
    if ( !v10 )
    {
LABEL_51:
      if ( v12 )
      {
        v21 = ClfsLsnLess(v13 + 30, plsn2);
        v8 = 0LL;
        if ( v21 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19557, "Status", v9);
          if ( v9 == -1073741801
            || (v22 = (unsigned int)(v9 + 1073741697), (unsigned int)v22 <= 0x22)
            && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
          {
            v8 = (unsigned __int64)TxfData;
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
            v8 = (unsigned __int64)TxfData;
            ++*((_DWORD *)TxfData + 4);
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_188;
          v20 = 3230822;
          goto LABEL_30;
        }
      }
      if ( !v10 )
        goto LABEL_186;
    }
    if ( !v12 )
    {
LABEL_186:
      if ( (*(_DWORD *)(v80 + 16) & 0x10) == 0 )
        goto LABEL_188;
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19574, "Status", v9);
      if ( v9 == -1073741801
        || (v64 = (unsigned int)(v9 + 1073741697), (unsigned int)v64 <= 0x22)
        && (v65 = 0x408000001LL, _bittest64(&v65, v64)) )
      {
        v8 = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v9 == -1072037845
             || v9 == -1073741202
             || v9 == -1073741435
             || v9 == -1073741496
             || (v66 = (unsigned int)(v9 + 1073741667), (unsigned int)v66 <= 0x23)
             && (v67 = 0x800000041LL, _bittest64(&v67, v66))
             || (v8 = (unsigned int)(v9 + 1073741811), (unsigned int)v8 <= 0x15) && (v68 = 2097219, _bittest(&v68, v8))
             || v9 == -2147483626
             || v9 == -1072037841 )
      {
        v8 = (unsigned __int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_188;
      v20 = 3230839;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v20);
LABEL_188:
      v7 = *(_QWORD *)Status;
      goto LABEL_189;
    }
    v82.MaximumLength = 2 * *(_WORD *)(a3 + 104);
    v82.Length = v82.MaximumLength;
    if ( v82.MaximumLength )
      v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
    else
      v27 = 0LL;
    v82.Buffer = v27;
    v7 = *(_QWORD *)Status;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL), 0LL);
    v71 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)Status + 16LL) + 4LL) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314C94u);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230868LL);
    }
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !v11[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v11, 0LL);
        NtfsReleaseFcbEx(a1, (__int64)v11, 0);
      }
      LOBYTE(v28) = 1;
      if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v11, v28) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v30 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
          if ( !v30 || v30 == v11 )
          {
            *(_QWORD *)(a1 + 8 * i + 40) = v11;
            break;
          }
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( !v13[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, v13, 0LL);
        NtfsReleaseFcbEx(a1, (__int64)v13, 0);
      }
      LOBYTE(v31) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, v13, v31);
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        v33 = *(const CLFS_LSN **)(a1 + 8 * j + 40);
        if ( !v33 || v33 == v13 )
        {
          *(_QWORD *)(a1 + 8 * j + 40) = v13;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      v41 = plsn2;
      if ( !ClfsLsnLess(v11 + 30, plsn2) )
        goto LABEL_188;
      memset(v84, 0, 0x58uLL);
      v72 = 1;
      v42 = NtfsLookupInFileRecord(a1, (_DWORD)v13, &v82, 0LL, 0, 0LL, 0, (__int64)v84);
      if ( v42 )
      {
        if ( *(_BYTE *)(v84[0] + 8LL) )
        {
          v42 &= -(*(_QWORD *)(v84[0] + 40LL) != 0LL);
        }
        else if ( !*(_DWORD *)(v84[0] + 16LL) )
        {
          v42 = 0;
        }
      }
      if ( !v42 )
      {
        Scb = NtfsCreateScb(a1, (_DWORD)v11, *(_DWORD *)(a3 + 108), (unsigned int)&v82, 0, 0LL, 0LL);
        NtfsCleanupAttributeContext(v44, v84);
        memset(v84, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(Scb + 184),
                                 (PCUNICODE_STRING)(Scb + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v84)
          && (*(_DWORD *)(Scb + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            3231016,
            v45,
            *(_QWORD *)(Scb + 184) + 8LL,
            *(_QWORD *)(Scb + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D28LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314D28u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(Scb + 184) + 8, *(_QWORD *)(Scb + 184), 3231016LL);
        }
        NtfsFlushFcb(a1, v11, 0LL);
        v46 = *(_QWORD *)(Scb + 528);
        if ( v46 )
          *(_DWORD *)(v46 + 24) = *(_DWORD *)(v46 + 24);
        TxfPrepareToMoveAttribute(a1, (int)v11, (int)v13, v84, 0);
        TxfMoveAttrInternal(a1, v84, 0, (__int64)&v76);
        NtfsConditionallyFixupQuota(a1, (__int64)v13);
        NtfsConditionallyFixupQuota(a1, (__int64)v11);
        ClfsLsnLess(v13 + 32, v41);
        TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v13);
        ClfsLsnLess(v11 + 32, v41);
        TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v11);
        NtfsCheckpointCurrentTransaction(a1);
        v8 = *(_QWORD *)(Scb + 528);
        if ( v8 )
        {
          *(_QWORD *)(v8 + 96) = *(_QWORD *)(Scb + 40);
          *(_QWORD *)(*(_QWORD *)(Scb + 528) + 104LL) = *(_QWORD *)(Scb + 32);
          v8 = *(_QWORD *)(Scb + 528);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(v8 + 24);
        }
        goto LABEL_188;
      }
      FileInformation = 0LL;
      NtfsReleaseFcbEx(a1, (__int64)v11, 0);
      NtfsReleasePagingResourcePriv(v47, (__int64)v11);
      if ( a1 )
      {
        for ( k = 0; k < 2; ++k )
        {
          if ( *(const CLFS_LSN **)(a1 + 8LL * k + 40) == v11 )
            *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
        }
      }
      NtfsReleaseFcbEx(a1, (__int64)v13, 0);
      if ( a1 )
      {
        for ( m = 0; m < 2; ++m )
        {
          v49 = m;
          if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v13 )
            *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
        }
      }
      NtfsReleasePagingResourcePriv(v49, (__int64)v13);
      v7 = *(_QWORD *)Status;
      NtfsReleaseVcb(a1, *(_QWORD *)(*(_QWORD *)Status + 16LL));
      v71 = 0;
      v51 = TxfOpenFileCheckId(
              a1,
              v80,
              a3,
              (int)a3 + 88,
              a3 + 104,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v81,
              (__int64)&FileObject);
      v52 = v51;
      Statusa = v51;
      if ( v51 < 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19890, "Status", v51);
        if ( v52 == -1073741801
          || (v53 = (unsigned int)(v52 + 1073741697), (unsigned int)v53 <= 0x22)
          && (v54 = 0x408000001LL, _bittest64(&v54, v53)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v52 == -1072037845
               || v52 == -1073741202
               || v52 == -1073741435
               || v52 == -1073741496
               || (v55 = (unsigned int)(v52 + 1073741667), (unsigned int)v55 <= 0x23)
               && (v56 = 0x800000041LL, _bittest64(&v56, v55))
               || (unsigned int)(v52 + 1073741811) <= 0x15 && (v57 = 2097219, _bittest(&v57, v52 + 1073741811))
               || v52 == -2147483626
               || v52 == -1072037841 )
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
          NtfsStatusTraceAndDebugInternal(a1, Statusa, 0x314DB3u);
        }
        ExRaiseStatus(Statusa);
      }
      v58 = FileObject;
      v59 = (_QWORD *)*((_QWORD *)FileObject + 3);
      if ( v59[4] )
      {
        FileInformation = 0LL;
        v60 = v59[66];
        if ( v60 )
          *(_DWORD *)(v60 + 24) = *(_DWORD *)(v60 + 24);
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v61 = IoSetInformation(v58, FileEndOfFileInformation, 8u, &FileInformation);
        Statusb = v61;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        v62 = v59[66];
        if ( v62 )
        {
          *(_QWORD *)(v62 + 96) = v59[5];
          *(_QWORD *)(v59[66] + 104LL) = v59[4];
          v63 = v59[66];
          v8 = *(unsigned int *)(v63 + 24);
          *(_DWORD *)(v63 + 24) = v8;
        }
        if ( v61 )
        {
          if ( NtfsStatusDebugFlags
            && (((v61 - 294) & 0xFFFFFFFA) != 0 || v61 == 295)
            && v61 < 0xFFFFFFED
            && v61 != -1073741608
            && v61 != -1073741802
            && v61 != -1073741807
            && v61 + 2147483643 > 1
            && v61 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v61, 0x314DE6u);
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x314E0Cu);
        ExRaiseStatus(-1072103376);
      }
      v40 = plsn2;
      if ( ClfsLsnLess(v11 + 30, plsn2) )
        TxfRedoUndoMoveReparsePoint(a1, v40->ullOffset);
    }
  }
LABEL_189:
  if ( v71 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
  if ( v72 )
    NtfsCleanupAttributeContext(v8, v84);
  if ( v76 )
  {
    if ( *((_QWORD *)v76 + 6) )
      CcUninitializeCacheMap(v76, 0LL, 0LL);
    v69 = v76;
    v70 = *((_QWORD *)v76 + 3);
    if ( v70 )
    {
      if ( (*(_DWORD *)(v70 + 200) & 0x4000) == 0 )
      {
        *((_DWORD *)v76 + 22) = 0;
        *((_QWORD *)v69 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v76);
  }
}
