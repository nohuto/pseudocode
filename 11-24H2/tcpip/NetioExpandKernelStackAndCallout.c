/*
 * XREFs of NetioExpandKernelStackAndCallout @ 0x1400C8D60
 * Callers:
 *     TcpTlListenerResumeConnection @ 0x1400C89C0 (TcpTlListenerResumeConnection.c)
 *     TcpTlProviderIoControl @ 0x1400C8A20 (TcpTlProviderIoControl.c)
 *     TcpTlProviderListen @ 0x1400C8A80 (TcpTlProviderListen.c)
 *     FlReceiveNetBufferListChain @ 0x1400C8AE0 (FlReceiveNetBufferListChain.c)
 *     TcpTlListenerCloseEndpoint @ 0x1400C8C30 (TcpTlListenerCloseEndpoint.c)
 *     TcpTlListenerIoControlEndpoint @ 0x1400C8C90 (TcpTlListenerIoControlEndpoint.c)
 *     TcpTlProviderCancel @ 0x1400C8CF0 (TcpTlProviderCancel.c)
 *     FlpFlushPackets @ 0x140129C88 (FlpFlushPackets.c)
 *     TcpTlProviderConnectAndSend @ 0x140150D60 (TcpTlProviderConnectAndSend.c)
 *     UdpTlProviderIoControl @ 0x140158890 (UdpTlProviderIoControl.c)
 *     IPsecRecvPacketQueueInlineWorker @ 0x1401885E0 (IPsecRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelRecvPacketQueueInlineWorker @ 0x14018CA90 (IPsecTunnelRecvPacketQueueInlineWorker.c)
 *     IPsecTunnelSendPacketQueueInlineWorker @ 0x14018CB20 (IPsecTunnelSendPacketQueueInlineWorker.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall NetioExpandKernelStackAndCallout(
        PRKMUTEX Mutex,
        PEXPAND_STACK_CALLOUT Callout,
        PVOID Parameter,
        __int64 a4,
        unsigned int a5,
        unsigned __int8 a6)
{
  BOOLEAN v9; // r12
  _LIST_ENTRY *Context; // rbx
  NTSTATUS result; // eax
  NTSTATUS v12; // esi
  __int64 Lock; // rbx
  __int64 v14; // rcx
  int v15; // eax

  if ( a6 >= 2u )
  {
    v9 = 0;
    if ( (Mutex[1].Header.SignalState & 1) == 0 )
    {
      Lock = a5;
      v14 = 2LL * a5;
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v15 & 1) == 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v9 = 1;
  }
  Context = 0LL;
  while ( 1 )
  {
    result = KeExpandKernelStackAndCalloutEx(Callout, Parameter, 0x4800uLL, v9, Context);
    v12 = result;
    if ( result != -1073741801 )
      break;
    if ( Context )
      goto LABEL_6;
    if ( a6 < 2u )
    {
      KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
      Lock = (unsigned int)Mutex[1].Header.Lock;
      v14 = 2 * Lock;
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * Lock];
      if ( (v15 & 1) != 0 )
        goto LABEL_18;
    }
    else
    {
      Lock = a5;
      v14 = 2LL * a5;
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v15 & 1) != 0 )
        return v12;
    }
LABEL_11:
    Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * Lock];
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[v14]) = v15 | 1;
  }
  if ( !Context )
    return result;
LABEL_6:
  if ( a6 >= 2u )
  {
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * a5]) &= ~1u;
    return v12;
  }
  LODWORD((&Mutex[1].Header.WaitListHead.Blink)[2 * (unsigned int)Mutex[1].Header.Lock]) &= ~1u;
LABEL_18:
  KeReleaseMutex(Mutex, 0);
  return v12;
}
