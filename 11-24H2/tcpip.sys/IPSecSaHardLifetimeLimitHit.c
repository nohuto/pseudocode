/*
 * XREFs of IPSecSaHardLifetimeLimitHit
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecSaHardLifetimeTimerFired
 * Callees:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecGetAssociatedInboundSa
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  volatile signed __int32 *AssociatedInboundSa; // rax
  _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    AssociatedInboundSa = (volatile signed __int32 *)IPSecGetAssociatedInboundSa(a1);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(AssociatedInboundSa);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
}
