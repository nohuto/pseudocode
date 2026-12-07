/*
 * XREFs of RaidAdapterEnableIoResourceAutoReclaim
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidAdapterEnableIoResourceAutoReclaim(__int64 a1, char a2)
{
  _KDPC *Dpc; // rdi
  _KTIMER *v4; // rsi

  Dpc = (_KDPC *)(a1 + 5856);
  v4 = (_KTIMER *)(a1 + 5792);
  if ( !a2 )
  {
    KeInitializeTimer((PKTIMER)(a1 + 5792));
    KeInitializeDpc(Dpc, RaidAdapterReclaimIoResourceTimerDpcRoutine, *(PVOID *)(a1 + 8));
  }
  return KeSetCoalescableTimer(v4, (LARGE_INTEGER)-18000000000LL, 0x1B7740u, 0xEA60u, Dpc);
}
