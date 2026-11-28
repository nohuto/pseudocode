/*
 * XREFs of TcpGlobalTimeoutHandler @ 0x140117EF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdateGlobalTimer @ 0x140117FBC (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x1401180B4 (TcpUpdateFastopenKey.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 */

void __fastcall TcpGlobalTimeoutHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  unsigned __int64 v4; // rbx

  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( (byte_1402338A3 & 0x10) != 0 )
  {
    LODWORD(SystemArgument2) = HIDWORD(KeGetPcr()[1].LockArray);
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_GLOBAL_TIMER_FIRED,
      &MICROSOFT_TCPIP_PROVIDER,
      SystemArgument2,
      MEMORY[0xFFFFF78000000008] / 0x2710uLL);
  }
  KeAcquireSpinLockAtDpcLevel(&TcpGlobalTimerLock);
  if ( TcpGlobalTimerExpirationTicks )
  {
    if ( TcpGlobalTimerExpirationTicks - (int)v4 <= 0 )
    {
      TcpUpdateFastopenKey(0LL, 0);
      TcpGlobalTimerExpirationTicks = v4 + 600000;
      if ( (_DWORD)v4 == -600000 )
        TcpGlobalTimerExpirationTicks = 1;
    }
  }
  TcpUpdateGlobalTimer();
  KeReleaseSpinLockFromDpcLevel(&TcpGlobalTimerLock);
}
