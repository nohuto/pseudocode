/*
 * XREFs of NtfsClearCancelRoutine
 * Callers:
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsPerformDismountOnVcb
 *     NtOfsPostNewLength
 *     NtOfsWaitForNewLength
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
  {
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  return result;
}
