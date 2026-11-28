/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     TxfComputeChildOpenResultCode @ 0x1401ED038 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x14028DE70 (TxfGenericCCORCTableMatchColumns.c)
 */

char __fastcall TxfDoAddRemoveNameOnAbortRecoveryCheck(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        CLFS_LSN *plsn2,
        char a9,
        char a10,
        _BYTE *a11)
{
  __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // r14
  bool v16; // r15
  __int64 *v18; // rax
  _BYTE *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rsi
  unsigned int v22; // eax
  int v23; // esi
  __int64 v25; // r9
  char matched; // al
  __int64 v27; // rdx
  int v28; // eax
  const char *v29; // rcx
  int v30; // eax
  const char *v31; // rcx
  const CLFS_LSN *v32; // rcx
  int v33; // eax
  const char *v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // [rsp+80h] [rbp+8h]
  __int64 *v43; // [rsp+A0h] [rbp+28h]

  LODWORD(v11) = 0;
  v12 = 0LL;
  v13 = 0LL;
  v16 = (*(_DWORD *)(a1 + 12) & 0x100) != 0
     || _bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
     || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu)
     || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 96) + 2160LL));
  v18 = (__int64 *)(a1 + 96);
  v19 = a11;
  while ( 1 )
  {
    v43 = v18;
    if ( !*v19 )
    {
      v27 = *v18;
      if ( v16 )
        NtfsAcquireExclusiveVcb(a1, v27, 1);
      else
        NtfsAcquireSharedVcb(a1, v27, 1);
      *v19 = 1;
    }
    if ( a5 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(a5 + 24) + 184LL);
      v20 = a6;
      if ( !a6 )
      {
        NtfsAcquireExclusiveFcb(a1, v12, 0LL, 0);
        v13 = *(_QWORD *)(a5 + 24);
        goto LABEL_7;
      }
    }
    else
    {
      v20 = a6;
      if ( !a6 )
        goto LABEL_7;
    }
    v13 = *(_QWORD *)(v20 + 24);
    v11 = *(_QWORD *)(v13 + 184);
    NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
    if ( a5 && (*(_DWORD *)(v11 + 4) & 0x40000) != 0 && *(_QWORD *)(v12 + 312) == *(_QWORD *)(v11 + 312) && v12 != v11 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23495, "Status", 0);
      return 2;
    }
LABEL_7:
    v21 = *(_QWORD *)(a4 + 24);
    v40 = v21;
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    v22 = TxfComputeChildOpenResultCode(a3, v11, *(_QWORD *)(v21 + 184), a7, plsn2);
    v23 = v22;
    if ( (unsigned __int16)v22 == 0x2000 )
      return 2;
    v25 = v22 >> 15;
    LOWORD(v25) = (a10 != 0 ? 8 : 0) | (a9 != 0 ? 0x20 : 0) | v25 & 6;
    matched = TxfGenericCCORCTableMatchColumns(a2, (unsigned __int16)v22, 46LL, v25);
    if ( (matched & 2) != 0 || (matched & 1) != 0 && !a5 )
    {
      v28 = a3;
      v29 = "CCORC";
      if ( v23 )
        v28 = v23;
      else
        v29 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23554, v29, v28);
LABEL_53:
      if ( a3 == -1073741801
        || (v35 = (unsigned int)(a3 + 1073741697), (unsigned int)v35 <= 0x22)
        && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( a3 == -1072037845
             || a3 == -1073741202
             || a3 == -1073741435
             || a3 == -1073741496
             || (v37 = (unsigned int)(a3 + 1073741667), (unsigned int)v37 <= 0x23)
             && (v38 = 0x800000041LL, _bittest64(&v38, v37))
             || (unsigned int)(a3 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, a3 + 1073741811))
             || a3 == -2147483626
             || a3 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      return 2;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      v30 = a3;
      v31 = "CCORC";
      if ( v23 )
        v30 = v23;
      else
        v31 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23566, v31, v30);
      goto LABEL_53;
    }
    if ( (matched & 8) != 0 )
      return 8;
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 176LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 640) == v13 + 640 )
      break;
    NtfsReleaseVcb(a1, *v43);
    v19 = a11;
    *a11 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v40 + 184), 0);
    v18 = v43;
    v16 = 1;
  }
  if ( v12 )
  {
    v32 = (const CLFS_LSN *)(v12 + 240);
    if ( a9 )
    {
      if ( !ClfsLsnLess(v32, plsn2) )
        return 4;
    }
    else if ( ClfsLsnLess(v32, plsn2) )
    {
      return 4;
    }
    v33 = a3;
    v34 = "CCORC";
    if ( v23 )
      v33 = v23;
    else
      v34 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23663, v34, v33);
    goto LABEL_53;
  }
  return 4;
}
