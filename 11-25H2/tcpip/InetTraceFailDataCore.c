/*
 * XREFs of InetTraceFailDataCore @ 0x14012372C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1400804D0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140081600 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1400A9710 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1400ECBE0 (TcpResolveConnectRequestToPorts.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1400ECF1C (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall InetTraceFailDataCore(__int64 a1, unsigned int a2, int a3)
{
  void (__fastcall *v3)(_QWORD, __int16 *, __int64, _QWORD); // r10
  __int16 v4; // ax
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+42h] [rbp+Ah]

  v3 = *(void (__fastcall **)(_QWORD, __int16 *, __int64, _QWORD))(a1 + 864);
  if ( v3 )
  {
    v5 = *(_WORD *)(a1 + 16);
    switch ( a3 )
    {
      case -1073741303:
        v4 = 2;
        break;
      case -1073741670:
        v4 = 1;
        break;
      case -1073741757:
        goto LABEL_13;
      case -1073741305:
        v6 = 4;
        goto LABEL_5;
      case -1073741302:
LABEL_13:
        v4 = 3;
        break;
      default:
        v4 = 5;
        break;
    }
    v6 = v4;
LABEL_5:
    v3(a2, &v5, 4LL, 0LL);
  }
}
