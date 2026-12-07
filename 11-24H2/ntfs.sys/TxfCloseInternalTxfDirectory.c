/*
 * XREFs of TxfCloseInternalTxfDirectory
 * Callers:
 *     NtfsDeleteFile
 *     TxfFsctlCreateSecondaryRm
 *     TxfShutdownRm
 * Callees:
 *     NtfsDecrementCloseCounts
 */

void __fastcall TxfCloseInternalTxfDirectory(_QWORD *a1)
{
  __int64 v2; // rdx

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
  v2 = a1[10];
  if ( v2 && !a1[9] )
  {
    a1[10] = 0LL;
    NtfsDecrementCloseCounts(0LL, v2, 0LL, a1 == *(_QWORD **)(a1[2] + 6248LL), 0, 1, 0LL);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
}
