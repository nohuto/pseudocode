/*
 * XREFs of TcpUpdateGlobalTimer
 * Callers:
 *     TcpArmGlobalTimer
 *     TcpGlobalTimeoutHandler
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 */

BOOLEAN TcpUpdateGlobalTimer()
{
  int v0; // r8d
  char v1; // cl
  int v2; // r9d
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h]

  v0 = 0;
  v1 = 0;
  if ( TcpGlobalTimerExpirationTicks )
  {
    v1 = 1;
    v0 = TcpGlobalTimerExpirationTicks;
  }
  v2 = 0;
  if ( !v1 )
  {
    v2 = -1;
  }
  if ( v0 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL + 1;
    if ( (int)(v0 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL) > 0 )
    {
      v3 = v0;
    }
    v4 = v3 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    v5 = -(__int64)(unsigned int)(10000 * v4);
    if ( (unk_1402338A3 & 0x10) != 0 )
    {
      LODWORD(v7) = v4;
      McTemplateK0qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_ARMED,
        &MICROSOFT_TCPIP_PROVIDER,
        v2,
        v7);
    }
    return KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)v5, 0, &TcpGlobalTimerDpc);
  }
  else
  {
    if ( (unk_1402338A3 & 0x10) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_GLOBAL_TIMER_CANCELLED,
        &MICROSOFT_TCPIP_PROVIDER);
    }
    return KeCancelTimer(&TcpGlobalTimer);
  }
}
