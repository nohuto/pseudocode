/*
 * XREFs of TxfOpenByNameInParentWithHandle @ 0x1401ED130
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x14010C550 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401F02F4 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfRedoCreateNewFile @ 0x14028EAEC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        int a6,
        HANDLE *a7,
        __int64 a8)
{
  __int64 v8; // rbp
  int v10; // esi
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v8 = *(_QWORD *)(a2 + 208);
  v12 = 0LL;
  if ( a8 )
    *(_QWORD *)a8 = 0LL;
  WORD1(v12) = 2 * a5;
  LOWORD(v12) = 2 * a5;
  *((_QWORD *)&v12 + 1) = a4;
  *a7 = 0LL;
  v10 = TxfIoCreateFile(a1, &v12, a3, (*(_DWORD *)(a1 + 428) & 0x80008) != 0 ? 2097168 : 0x200000);
  if ( v10 >= 0 )
  {
    if ( a8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a8 + 24LL) + 184LL) + 320LL) != v8 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*a7);
        *(_QWORD *)a8 = 0LL;
        v10 = -1072103368;
        *a7 = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
      }
    }
  }
  return (unsigned int)v10;
}
