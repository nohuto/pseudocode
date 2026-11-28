/*
 * XREFs of DestroyAggregateSession @ 0x1401313AC
 * Callers:
 *     TlgUnregisterAggregateProvider @ 0x1400BACF8 (TlgUnregisterAggregateProvider.c)
 *     CreateTlgAggregateSession @ 0x140131254 (CreateTlgAggregateSession.c)
 *     TlgRegisterAggregateProviderEx @ 0x140131514 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x140131120 (CancelTimerCallbacksAndDeleteTimer.c)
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
