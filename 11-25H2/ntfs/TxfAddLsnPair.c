/*
 * XREFs of TxfAddLsnPair @ 0x1401D8B8C
 * Callers:
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 * Callees:
 *     TxfUpdateHighestFlushedLsnWithHint @ 0x140038B58 (TxfUpdateHighestFlushedLsnWithHint.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 *     TxfFlushToLsn @ 0x140231288 (TxfFlushToLsn.c)
 */

void __fastcall TxfAddLsnPair(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 LastLsn; // rbx
  unsigned __int16 v5; // di
  __int16 v6; // cx
  __int64 v7; // rdi
  const CLFS_LSN *v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  CLFS_LSN v11; // rax
  struct _FAST_MUTEX *v12; // rcx
  unsigned __int16 v13; // bp
  int v14; // edi
  CLFS_LSN v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 408);
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 232LL));
  while ( v2 && (*(_BYTE *)(v2 + 30) & 1) == 0 )
    v2 = *(_QWORD *)(v2 + 16);
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
  v5 = *(_WORD *)(a1 + 8904);
  v6 = *(_WORD *)(a1 + 8906);
  if ( ((v5 + 1) & 0x1FF) == v6 )
  {
    do
    {
      v12 = *(struct _FAST_MUTEX **)(a1 + 8912);
      v13 = (v5 - 1) & 0x1FF;
      v15 = *(CLFS_LSN *)(a1 + 16LL * ((v5 - 1) & 0x1FF) + 720);
      ExReleaseFastMutex(v12);
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v15.ullOffset);
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
      if ( v14 >= 0 )
      {
        ++*(_DWORD *)(a1 + 8932);
        TxfUpdateHighestFlushedLsnWithHint(a1, &v15, v13);
      }
      v5 = *(_WORD *)(a1 + 8904);
    }
    while ( ((v5 + 1) & 0x1FF) == *(_WORD *)(a1 + 8906) );
    v6 = *(_WORD *)(a1 + 8906);
  }
  if ( !v2 )
    goto LABEL_14;
  if ( v5 == v6 )
  {
LABEL_13:
    *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 712) = LastLsn;
    *(_QWORD *)(a1 + 16LL * *(unsigned __int16 *)(a1 + 8904) + 720) = *(_QWORD *)v2;
    *(_WORD *)(a1 + 8904) = (*(_WORD *)(a1 + 8904) + 1) & 0x1FF;
    goto LABEL_14;
  }
  v7 = 16LL * ((v5 - 1) & 0x1FF);
  v8 = (const CLFS_LSN *)(v7 + a1 + 720);
  v9 = *(_QWORD *)(v7 + a1 + 712);
  if ( v9 != LastLsn )
  {
    if ( v9 <= LastLsn )
    {
      v10 = ClfsLsnLess(v8, (const CLFS_LSN *)v2) == 0;
      goto LABEL_12;
    }
    LastLsn = *(_QWORD *)(v7 + a1 + 712);
  }
  if ( ClfsLsnLess(v8, (const CLFS_LSN *)v2) )
  {
    v11 = *(CLFS_LSN *)v2;
    v2 = 0LL;
    *(CLFS_LSN *)(v7 + a1 + 720) = v11;
  }
  v10 = v2 == 0;
LABEL_12:
  if ( !v10 )
    goto LABEL_13;
LABEL_14:
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 8912));
}
