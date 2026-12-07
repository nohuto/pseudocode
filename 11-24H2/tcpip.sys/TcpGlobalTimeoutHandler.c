/*
 * XREFs of TcpGlobalTimeoutHandler
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer
 *     TcpUpdateFastopenKey
 *     TcpUpdateGlobalTimer
 */

void __fastcall TcpGlobalTimeoutHandler(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
  if ( (unk_1402339C3 & 0x10) != 0 )
  {
    LODWORD(v5) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_GLOBAL_TIMER_FIRED,
      &MICROSOFT_TCPIP_PROVIDER,
      HIDWORD(KeGetPcr()[1].LockArray),
      v5);
  }
  KeAcquireSpinLockAtDpcLevel(&TcpGlobalTimerLock);
  if ( TcpGlobalTimerExpirationTicks )
  {
    if ( TcpGlobalTimerExpirationTicks - (int)v4 <= 0 )
    {
      TcpUpdateFastopenKey(0LL, 0);
      TcpGlobalTimerExpirationTicks = v4 + 600000;
      if ( (_DWORD)v4 == -600000 )
      {
        TcpGlobalTimerExpirationTicks = 1;
      }
    }
  }
  TcpUpdateGlobalTimer();
  KeReleaseSpinLockFromDpcLevel(&TcpGlobalTimerLock);
}
