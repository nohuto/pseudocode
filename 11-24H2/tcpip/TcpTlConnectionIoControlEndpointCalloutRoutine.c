/*
 * XREFs of TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x140034280
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetSockOptTcb @ 0x1400343B0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x140035400 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x140035760 (TcpGetSockOptTcb.c)
 */

void __fastcall TcpTlConnectionIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // r8d

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 == 3 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    v4 = TcpSetSockOptTcb(
           (PKSPIN_LOCK)*Parameter,
           *(_QWORD *)(Parameter[1] + 40LL),
           *(_QWORD *)(Parameter[1] + 48LL),
           *(_QWORD *)(Parameter[1] + 56LL),
           Parameter[1] + 72LL);
LABEL_5:
    *((_DWORD *)Parameter + 4) = v4;
    return;
  }
  if ( !v3 )
  {
    *((_DWORD *)Parameter + 4) = TcpIoControlTcb(
                                   (PKSPIN_LOCK)*Parameter,
                                   *(_QWORD *)(v1 + 32),
                                   *(_QWORD *)(v1 + 40),
                                   *(_QWORD *)(v1 + 48),
                                   *(_QWORD *)(v1 + 56),
                                   v1 + 72);
    return;
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    v4 = TcpSetSockOptTcb((PKSPIN_LOCK)*Parameter, *(_QWORD *)(Parameter[1] + 40LL), 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
  if ( v5 == 1 )
    *((_DWORD *)Parameter + 4) = TcpGetSockOptTcb((PKSPIN_LOCK)*Parameter, *(_QWORD *)(v1 + 56), v1 + 72);
  else
    *((_DWORD *)Parameter + 4) = -1073741637;
}
