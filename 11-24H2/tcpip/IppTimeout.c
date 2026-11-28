/*
 * XREFs of IppTimeout @ 0x140044830
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x14004429C (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppTimerReschedule @ 0x140044A6C (IppTimerReschedule.c)
 *     IppTimerGetNextExpirationTick @ 0x140044B80 (IppTimerGetNextExpirationTick.c)
 *     IppTimerEvaluateMode @ 0x140044C0C (IppTimerEvaluateMode.c)
 *     IppLocalityTimeout @ 0x140044D0C (IppLocalityTimeout.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x140044D64 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppReassemblyTimeout @ 0x140044EA0 (IppReassemblyTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x14004507C (IppEchoRequestSetTimeout.c)
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rbx
  char v6; // si
  __int64 v7; // rdx
  int NextExpirationTick; // edi
  __int64 v9; // rdx

  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1402339C7 & 1) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_TIMER_DPC_FIRED_V1,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    IppCompartmentSetTimeout(&Ipv4Global, (unsigned int)v5, SystemArgument1, SystemArgument2);
    IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( (_BYTE)Ipv6Global )
  {
    IppCompartmentSetTimeout(&Ipv6Global, (unsigned int)v5, SystemArgument1, SystemArgument2);
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  }
  IppLocalityTimeout((unsigned int)v5, *((_QWORD *)&v4 + 1), SystemArgument1, SystemArgument2);
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv4Global);
    if ( (_BYTE)Ipv6Global )
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv6Global);
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  v6 = IppTimerAperiodicMode;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  LOBYTE(v7) = v6;
  NextExpirationTick = IppTimerGetNextExpirationTick((unsigned int)v5, v7);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = NextExpirationTick;
  LOBYTE(v9) = v6;
  IppTimerReschedule((unsigned int)v5, v9);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
