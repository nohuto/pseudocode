/*
 * XREFs of InetDereferenceNlInterfaceAf
 * Callers:
 *     InetHandleSockOptSioWakeIf
 *     OlmDereferenceAfInfo
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpUnlinkNcmContext
 *     UdpDereferenceOffloadAfInfo
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceInterface
 *     IppDereferenceNlClient
 */

void __fastcall InetDereferenceNlInterfaceAf(__int64 a1, void *a2)
{
  PIO_WORKITEM *v3; // rdx
  __int64 (__fastcall *v4)(); // rax
  PIO_WORKITEM *v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  void *v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v3 = *(PIO_WORKITEM **)(a1 + 40);
  v5 = v3;
  v6 = 0LL;
  v7 = a2;
  v4 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 208LL);
  if ( v4 == IpNlpDereferenceInterface )
  {
    IppDereferenceNlClient(v3);
    IppDereferenceInterface(a2);
  }
  else
  {
    ((void (__fastcall *)(PIO_WORKITEM **))v4)(&v5);
  }
}
