/*
 * XREFs of HidpFdoCancelWaitWakeIrp @ 0x180017284
 * Callers:
 *     HIDSM_WaitingForWaitWake @ 0x180017260 (HIDSM_WaitingForWaitWake.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoCancelWaitWakeIrp(__int64 a1)
{
  _m_prefetchw((const void *)(a1 + 376));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 376), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(a1 + 368));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 376), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(a1 + 368), 0);
  }
}
