/*
 * XREFs of TxfUndoCreateBackupFile
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfWriteBackupFileLogRecord
 */

void __fastcall TxfUndoCreateBackupFile(_LIST_ENTRY *a1, LONGLONG a2, __int64 a3, char a4, _QWORD *a5)
{
  unsigned __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  _OWORD *v13; // rbx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v17[2]; // [rsp+58h] [rbp-50h] BYREF

  v16 = 0LL;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) < 0x68u )
    {
      TxfRaiseBoundsCheckFailure(a5);
    }
    v9 = *(_QWORD *)(a3 + 80);
    v17[1] = 0LL;
    v17[0] = v9;
    if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, v17, 0LL, 1, *(_BYTE *)(a3 + 74) & 8, 0LL, a5, &v16) < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
      {
        return;
      }
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 18531, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314864u);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314865u);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
    }
    else
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v16 + 24) + 184LL);
      v11 = *(_QWORD *)(v10 + 328);
      if ( !v11 || (v12 = *(_QWORD *)(v11 + 48)) == 0 || !*(_QWORD *)(v12 + 32) )
      {
        v13 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
        *v13 = 0LL;
        v13[1] = 0LL;
        *((_QWORD *)v13 + 4) = 0LL;
        *((_QWORD *)v13 + 3) = *(_QWORD *)(a3 + 80);
        v14 = *(_QWORD *)(v10 + 328);
        if ( v14 )
        {
          *((_QWORD *)v13 + 4) = v14;
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 16LL) + 6176LL));
          ++*(_WORD *)(*((_QWORD *)v13 + 4) + 16LL);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 4) + 40LL) + 16LL) + 6176LL));
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
        v15 = *(_QWORD **)(a2 + 184);
        if ( *v15 != a2 + 176 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v13 + 1) = v15;
        *(_QWORD *)v13 = a2 + 176;
        *v15 = v13;
        *(_QWORD *)(a2 + 184) = v13;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      }
    }
    if ( a4 && (*(_BYTE *)a3 & 2) != 0 && !TxfAlreadyWroteClr((__int64)a1, (const CLFS_LSN *)a2, 14, 0) )
    {
      TxfWriteBackupFileLogRecord((__int64)a1, a2, 0LL, 0LL, a3);
    }
  }
}
