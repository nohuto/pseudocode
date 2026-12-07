/*
 * XREFs of NetioExpandKernelStackAndCallout
 * Callers:
 *     FlpFlushPackets
 *     FlReceiveNetBufferListChain
 *     IPSecNlSendTunnelDatagram
 *     IPsecRecvPacketQueueInlineWorker
 *     IPsecTunnelRecvPacketQueueInlineWorker
 *     IPsecTunnelSendPacketQueueInlineWorker
 *     TcpTlListenerCloseEndpoint
 *     TcpTlListenerIoControlEndpoint
 *     TcpTlListenerResumeConnection
 *     TcpTlProviderCancel
 *     TcpTlProviderConnectAndSend
 *     TcpTlProviderIoControl
 *     TcpTlProviderListen
 *     UdpTlProviderIoControl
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
      {
        goto LABEL_11;
      }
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
    if ( result != STATUS_NO_MEMORY )
    {
      break;
    }
    if ( Context )
    {
      goto LABEL_6;
    }
    if ( a6 < 2u )
    {
      KeWaitForSingleObject(Mutex, Executive, 0, 0, 0LL);
      Lock = (unsigned int)Mutex[1].Header.Lock;
      v14 = 2 * Lock;
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * Lock];
      if ( (v15 & 1) != 0 )
      {
        goto LABEL_18;
      }
    }
    else
    {
      Lock = a5;
      v14 = 2LL * a5;
      v15 = (int)(&Mutex[1].Header.WaitListHead.Blink)[2 * a5];
      if ( (v15 & 1) != 0 )
      {
        return v12;
      }
    }
LABEL_11:
    Context = (&Mutex[1].Header.WaitListHead.Flink)[2 * Lock];
    LODWORD((&Mutex[1].Header.WaitListHead.Blink)[v14]) = v15 | 1;
  }
  if ( !Context )
  {
    return result;
  }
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
