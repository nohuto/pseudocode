/*
 * XREFs of TxfDoAddRemoveNameOnAbortRecoveryCheck
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfRedoUndoFileRename
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     TxfComputeChildOpenResultCode
 *     TxfGenericCCORCTableMatchColumns
 */

char __fastcall TxfDoAddRemoveNameOnAbortRecoveryCheck(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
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
  unsigned int v23; // esi
  char matched; // al
  __int64 v26; // rdx
  int v27; // eax
  const char *v28; // rcx
  int v29; // eax
  const char *v30; // rcx
  const CLFS_LSN *v31; // rcx
  int v32; // eax
  const char *v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // [rsp+80h] [rbp+8h]
  __int64 *v42; // [rsp+A0h] [rbp+28h]

  v11 = 0LL;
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
    v42 = v18;
    if ( !*v19 )
    {
      v26 = *v18;
      if ( v16 )
      {
        NtfsAcquireExclusiveVcb(a1, v26, 1);
      }
      else
      {
        NtfsAcquireSharedVcb(a1, v26, 1);
      }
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
      {
        goto LABEL_7;
      }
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
    v39 = v21;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
    v22 = TxfComputeChildOpenResultCode(a3, v11, *(_QWORD *)(v21 + 184), a7, plsn2);
    v23 = v22;
    if ( (unsigned __int16)v22 == 0x2000 )
    {
      return 2;
    }
    matched = TxfGenericCCORCTableMatchColumns(
                a2,
                (unsigned __int16)v22,
                0x2Eu,
                (a10 != 0 ? 8 : 0) | (a9 != 0 ? 0x20 : 0) | (v22 >> 15) & 6);
    if ( (matched & 2) != 0 || (matched & 1) != 0 && !a5 )
    {
      v27 = a3;
      v28 = "CCORC";
      if ( v23 )
      {
        v27 = v23;
      }
      else
      {
        v28 = "Status";
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23554, v28, v27);
LABEL_53:
      if ( a3 == -1073741801
        || (v34 = (unsigned int)(a3 + 1073741697), (unsigned int)v34 <= 0x22)
        && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( a3 == -1072037845
             || a3 == -1073741202
             || a3 == -1073741435
             || a3 == -1073741496
             || (v36 = (unsigned int)(a3 + 1073741667), (unsigned int)v36 <= 0x23)
             && (v37 = 0x800000041LL, _bittest64(&v37, v36))
             || (unsigned int)(a3 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, a3 + 1073741811))
             || a3 == -2147483626
             || a3 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      return 2;
    }
    if ( a9 && (matched & 4) == 0 )
    {
      v29 = a3;
      v30 = "CCORC";
      if ( v23 )
      {
        v29 = v23;
      }
      else
      {
        v30 = "Status";
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23566, v30, v29);
      goto LABEL_53;
    }
    if ( (matched & 8) != 0 )
    {
      return 8;
    }
    if ( v16 || (*(_DWORD *)(*(_QWORD *)(v13 + 184) + 176LL) & 0x10000000) == 0 || *(_QWORD *)(v13 + 640) == v13 + 640 )
    {
      break;
    }
    NtfsReleaseVcb(a1, *v42);
    v19 = a11;
    *a11 = 0;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v13 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v39 + 184), 0);
    v18 = v42;
    v16 = 1;
  }
  if ( v12 )
  {
    v31 = (const CLFS_LSN *)(v12 + 240);
    if ( a9 )
    {
      if ( !ClfsLsnLess(v31, plsn2) )
      {
        return 4;
      }
    }
    else if ( ClfsLsnLess(v31, plsn2) )
    {
      return 4;
    }
    v32 = a3;
    v33 = "CCORC";
    if ( v23 )
    {
      v32 = v23;
    }
    else
    {
      v33 = "Status";
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23663, v33, v32);
    goto LABEL_53;
  }
  return 4;
}
