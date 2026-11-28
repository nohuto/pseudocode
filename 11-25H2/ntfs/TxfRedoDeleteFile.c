/*
 * XREFs of TxfRedoDeleteFile @ 0x1401183A8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE7AC (TxfAddRemoveLinkOnAbortRecovery.c)
 */

__int64 __fastcall TxfRedoDeleteFile(__int64 a1, int a2, int a3, CLFS_LSN *a4, int a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax
  NTSTATUS v9; // ebx

  result = TxfAddRemoveLinkOnAbortRecovery(a1, a2, a3, 0, 0, a4, 0LL, a6, a7);
  v9 = result;
  if ( (int)result < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)result < 0xFFFFFFED
      && (_DWORD)result != -1073741802
      && (_DWORD)result != -1073741807
      && (unsigned int)(result + 2147483643) > 1
      && (_DWORD)result != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, result, 0x3170C0u);
    }
    ExRaiseStatus(v9);
  }
  return result;
}
