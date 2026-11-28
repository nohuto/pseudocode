/*
 * XREFs of TcpUpdateGlobalTimer @ 0x140117FBC
 * Callers:
 *     TcpArmGlobalTimer @ 0x140117E64 (TcpArmGlobalTimer.c)
 *     TcpGlobalTimeoutHandler @ 0x140117EF0 (TcpGlobalTimeoutHandler.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x1401317EC (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 */

BOOLEAN TcpUpdateGlobalTimer()
{
  int v0; // r8d
  char v1; // cl
  __int64 v2; // r9
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rbx

  v0 = 0;
  v1 = 0;
  if ( TcpGlobalTimerExpirationTicks )
  {
    v1 = 1;
    v0 = TcpGlobalTimerExpirationTicks;
  }
  v2 = 0LL;
  if ( !v1 )
    v2 = 0xFFFFFFFFLL;
  if ( v0 )
  {
    v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL + 1;
    if ( (int)(v0 - MEMORY[0xFFFFF78000000008] / 0x2710uLL) > 0 )
      v3 = v0;
    v4 = v3 - MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    v5 = -(__int64)(unsigned int)(10000 * v4);
    if ( (byte_1402338A3 & 0x10) != 0 )
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_ARMED,
        &MICROSOFT_TCPIP_PROVIDER,
        v2,
        v4);
    return KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)v5, 0, &TcpGlobalTimerDpc);
  }
  else
  {
    if ( (byte_1402338A3 & 0x10) != 0 )
      McTemplateK0_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_CANCELLED,
        &MICROSOFT_TCPIP_PROVIDER,
        v2);
    return KeCancelTimer(&TcpGlobalTimer);
  }
}
