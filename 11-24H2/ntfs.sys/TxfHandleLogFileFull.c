/*
 * XREFs of TxfHandleLogFileFull
 * Callers:
 *     TxfCriticalRmWorkItem
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     TxfLogFullHandlerCompletionNotification
 */

NTSTATUS __fastcall TxfHandleLogFileFull(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax

  result = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  if ( result == STATUS_WAIT_2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 552));
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    result = ClfsMgmtHandleLogFileFull(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( result >= 0 && result != STATUS_PENDING )
    {
      return TxfLogFullHandlerCompletionNotification(*(_QWORD *)(a2 + 496), result, 0, a2);
    }
  }
  return result;
}
