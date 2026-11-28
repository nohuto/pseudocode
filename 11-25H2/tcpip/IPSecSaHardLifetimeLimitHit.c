/*
 * XREFs of IPSecSaHardLifetimeLimitHit @ 0x1402665FC
 * Callers:
 *     IPSecSaHardLifetimeTimerFired @ 0x140266660 (IPSecSaHardLifetimeTimerFired.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x140276098 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140265ED8 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecGetAssociatedInboundSa @ 0x140277A00 (IPSecGetAssociatedInboundSa.c)
 */

void __fastcall IPSecSaHardLifetimeLimitHit(__int64 a1)
{
  __int64 AssociatedInboundSa; // rax
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v3);
  if ( *(_DWORD *)(a1 + 116) != 5 )
  {
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(a1);
    IPSecDriverInitiateDeleteSaPairFromInboundSa(AssociatedInboundSa);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v3);
}
