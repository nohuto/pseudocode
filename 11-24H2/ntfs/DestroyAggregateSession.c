/*
 * XREFs of DestroyAggregateSession @ 0x140131428
 * Callers:
 *     TlgUnregisterAggregateProvider @ 0x1400BACF8 (TlgUnregisterAggregateProvider.c)
 *     CreateTlgAggregateSession @ 0x1401312D0 (CreateTlgAggregateSession.c)
 *     TlgRegisterAggregateProviderEx @ 0x140131594 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x14013119C (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  void *v4; // rcx

  if ( P )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    v4 = (void *)P[33];
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    ExFreePoolWithTag(P, 0);
  }
}
