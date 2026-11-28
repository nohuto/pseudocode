/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C
 * Callers:
 *     TxfRedoAddFileName @ 0x14011751C (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1401183A8 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x14011D370 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x14011D74C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x14011D854 (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     TxfRaiseOnTempTransLock @ 0x140036CBC (TxfRaiseOnTempTransLock.c)
 *     TxfDoTempTxLock @ 0x1400398A8 (TxfDoTempTxLock.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        char *a7,
        HANDLE *a8,
        __int64 a9)
{
  bool v13; // zf
  __int64 v14; // r13
  unsigned int v15; // r8d
  __int16 v16; // cx
  WCHAR *v17; // rax
  int v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  char v25; // bl
  __int64 v26; // rbx
  unsigned int v27; // ecx
  ULONGLONG ullOffset; // rax
  __int64 v30; // [rsp+20h] [rbp-178h]
  __int64 v31; // [rsp+28h] [rbp-170h]
  int v32; // [rsp+28h] [rbp-170h]
  bool v33; // [rsp+60h] [rbp-138h]
  _BYTE v34[7]; // [rsp+61h] [rbp-137h] BYREF
  void *v35; // [rsp+68h] [rbp-130h] BYREF
  __int64 v36; // [rsp+70h] [rbp-128h] BYREF
  _QWORD *v37; // [rsp+78h] [rbp-120h] BYREF
  CLFS_LSN v38; // [rsp+80h] [rbp-118h] BYREF
  __int64 v39; // [rsp+88h] [rbp-110h] BYREF
  CLFS_LSN *v40; // [rsp+90h] [rbp-108h]
  char *v41; // [rsp+98h] [rbp-100h]
  _UNICODE_STRING v42; // [rsp+A0h] [rbp-F8h] BYREF
  CLFS_LSN v43; // [rsp+B0h] [rbp-E8h]
  __int64 v44; // [rsp+B8h] [rbp-E0h]
  _OWORD v45[5]; // [rsp+C0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v46; // [rsp+110h] [rbp-88h] BYREF
  __int64 v47; // [rsp+120h] [rbp-78h]
  int v48; // [rsp+128h] [rbp-70h]
  void **v49; // [rsp+130h] [rbp-68h]
  int v50; // [rsp+138h] [rbp-60h]
  __int64 v51; // [rsp+140h] [rbp-58h]
  unsigned int v52; // [rsp+148h] [rbp-50h]

  v44 = a1;
  v40 = plsn2;
  v41 = a7;
  v35 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v34[0] = 0;
  v38.ullOffset = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v33 = v13;
  TxfOpenFileCheckId(a1, (_DWORD)a2, a3, a3 + 80, 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, (__int64)&v39);
  TxfOpenFileCheckId(a1, (_DWORD)a2, a3, a3 + 96, 0LL, 2, 0, 0LL, (__int64)&v35, (__int64)&v36);
  v14 = v36;
  if ( !v36 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23793, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_77;
      v15 = 3235058;
      goto LABEL_76;
    }
    if ( v39 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 184LL) + 240LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23812, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_77;
      v15 = 3235077;
      goto LABEL_76;
    }
    return 0LL;
  }
  v16 = *(_WORD *)(a3 + 112);
  v17 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114));
  v42 = 0LL;
  v43 = a2[26];
  v37 = 0LL;
  *a8 = 0LL;
  v42.MaximumLength = 2 * v16;
  v42.Length = 2 * v16;
  v42.Buffer = v17;
  v18 = TxfIoCreateFile(
          a1,
          &v42,
          v35,
          (*(_DWORD *)(a1 + 428) & 0x80008) != 0 ? 2097168 : 0x200000,
          v30,
          v31,
          a8,
          (PVOID *)&v37);
  if ( v18 >= 0 && *(_QWORD *)(*(_QWORD *)(v37[3] + 184LL) + 320LL) != v43.ullOffset )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*a8);
    v37 = 0LL;
    *a8 = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
    v18 = -1072103368;
    v14 = v36;
  }
  if ( v18 < 0 && v18 != -1073741772 && v18 != -1073741766 && v18 != -1072103368 )
  {
    if ( v18 == -1073741801
      || (v19 = (unsigned int)(v18 + 1073741697), (unsigned int)v19 <= 0x22)
      && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v18 == -1072037845
           || v18 == -1073741202
           || v18 == -1073741435
           || v18 == -1073741496
           || (v21 = (unsigned int)(v18 + 1073741667), (unsigned int)v21 <= 0x23)
           && (v22 = 0x800000041LL, _bittest64(&v22, v21))
           || (unsigned int)(v18 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
           || v18 == -2147483626
           || v18 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && (unsigned int)(v18 + 2147483643) > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x315D2Bu);
    }
    ExRaiseStatus(v18);
  }
  if ( v33 )
    v24 = (char *)TxfData + 160;
  else
    v24 = (char *)TxfData + 192;
  v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, (__int64)v24, v18, v14, v39, (__int64)v37, a3 + 8, v40, a4, a5, v34);
  if ( v25 != 4 && v34[0] )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  if ( v25 == 4 )
  {
    v26 = *(_QWORD *)(v14 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v26 + 184) + 328LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v14 + 24), a2, 0LL);
    if ( a4 )
    {
      LODWORD(v36) = !v33 + 2;
      if ( !TxfAlreadyWroteClr(a1, a2, v36, 1) )
      {
        memset(v45, 0, sizeof(v45));
        LODWORD(v35) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 184));
        v45[0] = *(_OWORD *)a3;
        v45[1] = *(_OWORD *)(a3 + 16);
        v45[2] = *(_OWORD *)(a3 + 32);
        v45[3] = *(_OWORD *)(a3 + 48);
        v45[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v45[0]) = 65;
        DWORD1(v45[0]) = v36;
        v46.Buffer = v45;
        v46.ByteLength = 80;
        v47 = a3 + 80;
        v48 = 112;
        LODWORD(v35) = 0;
        v49 = &v35;
        v50 = 4;
        v51 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v52 = v27 - 196;
        if ( v27 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            24000,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315DC1u);
          ExRaiseStatus(-1073741566);
        }
        v38 = TxfTransWriteLogArray((LONGLONG)a2, &v46, 4u, ~(a2[2].offset.idxRecord >> 3) & 4, a1, 0, 1, 0, 0LL);
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 184) + 328LL), (const CLFS_LSN *)&a2[42].ullOffset);
        goto LABEL_69;
      }
      ullOffset = a2[37].ullOffset;
    }
    else
    {
      ullOffset = v40->ullOffset;
    }
    v38.ullOffset = ullOffset;
LABEL_69:
    LOBYTE(v32) = a4;
    if ( v33 )
      TxfDoAddRemoveNameWork(a1, (__int64)a2, a3, 0LL, a3 + 112, v32, &v38, 0LL, v14, v39, v41);
    else
      TxfDoAddRemoveNameWork(a1, (__int64)a2, a3, (_WORD *)(a3 + 112), 0LL, v32, &v38, v14, 0LL, (__int64)v37, v41);
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
    return 0LL;
  }
  if ( v25 != 8 )
  {
    if ( v25 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x315D5Eu);
      ExRaiseStatus(-1073741823);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23886, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
LABEL_77:
      ExRaiseStatus(-1073741566);
    v15 = 3235151;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, v15);
    goto LABEL_77;
  }
  return 0LL;
}
