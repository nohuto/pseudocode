/*
 * XREFs of TxfRedoAddTxfFileId @ 0x1401EF0F0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB46C (TxfAddTxfFileIdInternal.c)
 *     TxfComputeChildOpenResultCode @ 0x1401ED038 (TxfComputeChildOpenResultCode.c)
 *     TxfIoCreateFile @ 0x1401EDCB8 (TxfIoCreateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x14028DE70 (TxfGenericCCORCTableMatchColumns.c)
 */

__int64 __fastcall TxfRedoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, HANDLE *a5)
{
  __int64 v8; // r13
  int v9; // edi
  const CLFS_LSN *v10; // r14
  __int64 v11; // rax
  __int64 v13; // r12
  __int16 v14; // cx
  WCHAR *v15; // rax
  HANDLE *v16; // r15
  int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // r15d
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // r9
  char matched; // al
  int v27; // ecx
  const char *v28; // rax
  CLFS_LSN *plsn2; // [rsp+20h] [rbp-A8h]
  __int64 v30; // [rsp+28h] [rbp-A0h]
  void *v31; // [rsp+58h] [rbp-70h] BYREF
  int v32[2]; // [rsp+60h] [rbp-68h]
  const CLFS_LSN *v33; // [rsp+68h] [rbp-60h]
  __int64 v34; // [rsp+70h] [rbp-58h]
  _UNICODE_STRING v35; // [rsp+78h] [rbp-50h] BYREF
  _QWORD *v36; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v37; // [rsp+E0h] [rbp+18h] BYREF
  CLFS_LSN *v38; // [rsp+E8h] [rbp+20h]

  v38 = a4;
  v34 = *(_QWORD *)(a2 + 208);
  v8 = v34;
  v9 = 0;
  v31 = 0LL;
  v37 = 0LL;
  v10 = 0LL;
  v33 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 24) + 472LL));
  *(_QWORD *)v32 = a3 + 8;
  v11 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v34 + 688) < v11 )
    *(_QWORD *)(v34 + 688) = v11;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)&v31, (__int64)&v37) < 0 )
    return 0LL;
  v13 = *(_QWORD *)(v37 + 24);
  v14 = *(_WORD *)(a3 + 96);
  v15 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  v35 = 0LL;
  v37 = *(_QWORD *)(a2 + 208);
  v36 = 0LL;
  v16 = a5;
  *a5 = 0LL;
  v35.MaximumLength = 2 * v14;
  v35.Length = 2 * v14;
  v35.Buffer = v15;
  v17 = TxfIoCreateFile(
          a1,
          &v35,
          v31,
          (*(_DWORD *)(a1 + 428) & 0x80008) != 0 ? 2097168 : 0x200000,
          (__int64)plsn2,
          v30,
          v16,
          (PVOID *)&v36);
  if ( v17 >= 0 && *(_QWORD *)(*(_QWORD *)(v36[3] + 184LL) + 320LL) != v37 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*v16);
    v36 = 0LL;
    *v16 = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v17 = -1072103368;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
    v10 = v33;
  }
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 16), 0);
  if ( v36 )
  {
    v10 = *(const CLFS_LSN **)(v36[3] + 184LL);
    NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 0);
  }
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  v18 = TxfComputeChildOpenResultCode(v17, v10, *(const CLFS_LSN **)(v13 + 184), *(_QWORD **)v32, v38);
  v19 = v18;
  if ( (unsigned __int16)v18 == 0x2000 )
  {
    if ( v17 == -1073741801
      || (v20 = (unsigned int)(v17 + 1073741697), (unsigned int)v20 <= 0x22)
      && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v17 == -1072037845
           || v17 == -1073741202
           || v17 == -1073741435
           || v17 == -1073741496
           || (v22 = (unsigned int)(v17 + 1073741667), (unsigned int)v22 <= 0x23)
           && (v23 = 0x800000041LL, _bittest64(&v23, v22))
           || (unsigned int)(v17 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v17 + 1073741811))
           || v17 == -2147483626
           || v17 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
  }
  else
  {
    v25 = v18 >> 15;
    LOWORD(v25) = v25 & 6;
    matched = TxfGenericCCORCTableMatchColumns((char *)TxfData + 144, (unsigned __int16)v18, 6LL, v25);
    if ( (matched & 2) != 0 )
    {
      v27 = -1073741566;
      if ( v19 )
        v27 = v19;
      v28 = "CCORC";
      if ( !v19 )
        v28 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2239, v28, v27);
      v17 = -1073741566;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2708C0u);
    }
    else
    {
      if ( (matched & 4) != 0 )
      {
        TxfAddTxfFileIdInternal(a1, (__int64)v10, v13, *(_QWORD **)v32, 1, (__int64 *)v38, 0LL);
      }
      else if ( (matched & 8) == 0 )
      {
        v9 = v17;
      }
      v17 = v9;
    }
  }
  NtfsReleaseVcb(a1, *(_QWORD *)(v8 + 16));
  return (unsigned int)v17;
}
