/*
 * XREFs of ExpFinalizeTimerDeletion
 * Callers:
 *     KiFinalizeTimer2Disablement
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 */

void __fastcall ExpFinalizeTimerDeletion(unsigned __int64 P)
{
  if ( KiWaitAlways != _byteswap_uint64(P ^ __ROL8__(*(_QWORD *)(P + 136) ^ KiWaitNever, KiWaitNever)) )
  {
    guard_dispatch_icall_no_overrides(KiWaitAlways ^ _byteswap_uint64(P ^ __ROL8__(
                                                                            *(_QWORD *)(P + 144) ^ KiWaitNever,
                                                                            KiWaitNever)));
  }
  *(_BYTE *)(P + 152) = ~ExpTimerFreedCookie;
  ExFreePoolWithTag((PVOID)P, 'mTxE');
}
