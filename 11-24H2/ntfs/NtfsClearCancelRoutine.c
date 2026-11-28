/*
 * XREFs of NtfsClearCancelRoutine @ 0x14002AEF0
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtOfsPostNewLength @ 0x1402177B0 (NtOfsPostNewLength.c)
 *     NtOfsWaitForNewLength @ 0x14024818C (NtOfsWaitForNewLength.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  char result; // al
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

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
