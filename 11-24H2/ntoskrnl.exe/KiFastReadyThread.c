/*
 * XREFs of KiFastReadyThread
 * Callers:
 *     KeReadyThread
 *     KeSwapProcessOrStack
 * Callees:
 *     EtwTraceReadyThread
 *     HvlNotifyLongSpinWait
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDeferredReadyThread
 *     KiEnterDeferredReadyState
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KiFastReadyThread(__int64 a1)
{
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v4; // edi
  __int64 v5; // rdx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread(a1, *(_BYTE *)(a1 + 566), *(_BYTE *)(a1 + 567), 0);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  KiEnterDeferredReadyState(a1);
  *(_QWORD *)(a1 + 64) = 0LL;
  KiDeferredReadyThread(CurrentPrcb, a1, 0LL);
  LOBYTE(v5) = CurrentIrql;
  return KiCheckForThreadDispatch(CurrentPrcb, v5);
}
