/*
 * XREFs of NtfsSetCancelRoutine
 * Callers:
 *     NtfsDeleteUsnJournal
 *     NtfsFspDispatch
 *     NtfsHoldIrpForNewLength
 *     NtfsPostRepairRequest
 *     NtfsProcessRepairQueue
 *     NtOfsWaitForNewLength
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a1 + 68) )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = a3;
    _InterlockedExchange64((volatile __int64 *)(a1 + 104), a2);
    IoReleaseCancelSpinLock(Irql);
    if ( a4 )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
    }
    return 1;
  }
}
