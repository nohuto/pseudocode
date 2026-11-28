/*
 * XREFs of TxfUndoCreateBackupFile @ 0x14011D4BC
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x140115EA4 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x14003C288 (TxfAlreadyWroteClr.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteBackupFileLogRecord @ 0x1401DDA40 (TxfWriteBackupFileLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateBackupFile(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v9; // rax
  CLFS_LSN *v10; // r14
  CLFS_LSN v11; // rax
  __int64 v12; // rax
  CLFS_LSN *v13; // rbx
  CLFS_LSN v14; // rax
  const CLFS_LSN **ullOffset; // rcx
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-50h] BYREF

  v16 = 0LL;
  if ( (a2[2].offset.idxRecord & 0x1000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
      TxfRaiseBoundsCheckFailure();
    v9 = *(_QWORD *)(a3 + 80);
    v17[1] = 0LL;
    v17[0] = v9;
    if ( (int)TxfOpenFileCheckId(
                a1,
                (_DWORD)a2,
                a3,
                (unsigned int)v17,
                0LL,
                1,
                *(_BYTE *)(a3 + 74) & 8,
                0LL,
                a5,
                (__int64)&v16) < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) == 0 )
        return;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18531, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314864u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314865u);
        ExRaiseStatus(-1073741566);
      }
    }
    else
    {
      v10 = *(CLFS_LSN **)(*(_QWORD *)(v16 + 24) + 184LL);
      v11 = v10[41];
      if ( !v11.ullOffset || (v12 = *(_QWORD *)(v11.ullOffset + 48)) == 0 || !*(_QWORD *)(v12 + 32) )
      {
        v13 = (CLFS_LSN *)ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
        *(_OWORD *)&v13->offset.idxRecord = 0LL;
        *(_OWORD *)&v13[2].offset.idxRecord = 0LL;
        v13[4].ullOffset = 0LL;
        v13[3] = *(CLFS_LSN *)(a3 + 80);
        v14 = v10[41];
        if ( v14.ullOffset )
        {
          v13[4] = v14;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14.ullOffset + 40) + 16LL) + 6176LL));
          ++*(_WORD *)(v13[4].ullOffset + 16);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13[4].ullOffset + 40) + 16LL) + 6176LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2[3].ullOffset + 80), 1u);
        ullOffset = (const CLFS_LSN **)a2[23].ullOffset;
        if ( *ullOffset != &a2[22] )
          __fastfail(3u);
        v13[1].ullOffset = (ULONGLONG)ullOffset;
        v13->ullOffset = (ULONGLONG)&a2[22];
        *ullOffset = v13;
        a2[23].ullOffset = (ULONGLONG)v13;
        ExReleaseResourceLite((PERESOURCE)(a2[3].ullOffset + 80));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 && !TxfAlreadyWroteClr(a1, a2, 14, 0) )
      TxfWriteBackupFileLogRecord(a1, (_DWORD)a2, 0, 0, a3);
  }
}
