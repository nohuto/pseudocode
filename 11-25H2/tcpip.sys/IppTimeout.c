/*
 * XREFs of IppTimeout
 * Callers:
 *     <none>
 * Callees:
 *     IppCompartmentSetTimeout
 *     IppEchoRequestSetTimeout
 *     IppLocalityTimeout
 *     IppPhysicalInterfaceRequestSetTimeout
 *     IppProtocolMarkScheduledTimersSpurious
 *     IppReassemblyTimeout
 *     IppTimerEvaluateMode
 *     IppTimerGetNextExpirationTick
 *     IppTimerReschedule
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

void __fastcall IppTimeout(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int64 v4; // rbx
  char v5; // si
  int NextExpirationTick; // edi
  __int64 v7; // rdx
  __int64 v8; // r8

  IppTimerProtocolTimersProcessed = 0;
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( (unk_1402338A7 & 1) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_TIMER_DPC_FIRED_V1,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      0);
  }
  if ( (_BYTE)Ipv4Global )
  {
    IppCompartmentSetTimeout((__int64)&Ipv4Global, v4);
    IppReassemblyTimeout((__int64)&Ipv4Global, v4);
    IppEchoRequestSetTimeout((__int64)&Ipv4Global, v4);
    IppPhysicalInterfaceRequestSetTimeout((__int64)&Ipv4Global, v4);
  }
  if ( (_BYTE)Ipv6Global )
  {
    IppCompartmentSetTimeout((__int64)&Ipv6Global, v4);
    IppReassemblyTimeout((__int64)&Ipv6Global, v4);
    IppEchoRequestSetTimeout((__int64)&Ipv6Global, v4);
    IppPhysicalInterfaceRequestSetTimeout((__int64)&Ipv6Global, v4);
  }
  IppLocalityTimeout(v4);
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
    {
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv4Global);
    }
    if ( (_BYTE)Ipv6Global )
    {
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv6Global);
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
  {
    ++IppTimerForcedRescheduleEpisodes;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode(v4);
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  v5 = IppTimerAperiodicMode;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  NextExpirationTick = IppTimerGetNextExpirationTick(v4, v5);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
  {
    IppTimerNextExpirationTick = NextExpirationTick;
  }
  LOBYTE(v7) = v5;
  IppTimerReschedule((unsigned int)v4, v7, v8);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
