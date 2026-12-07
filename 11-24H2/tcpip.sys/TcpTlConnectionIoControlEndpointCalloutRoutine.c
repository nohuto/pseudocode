/*
 * XREFs of TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSockOptTcb
 *     TcpIoControlTcb
 *     TcpSetSockOptTcb
 */

void __fastcall TcpTlConnectionIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rax
  int v3; // r8d
  __int64 v4; // r8
  int v5; // eax
  int v6; // r8d

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 == 3 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    v4 = Parameter[1];
    v5 = TcpSetSockOptTcb(
           (PKSPIN_LOCK)*Parameter,
           65532,
           *(_DWORD *)(v4 + 24),
           *(char **)(v4 + 32),
           *(_QWORD *)(v4 + 40),
           *(void **)(v4 + 48),
           *(_QWORD *)(v4 + 56),
           (void *)(v4 + 72));
LABEL_5:
    *((_DWORD *)Parameter + 4) = v5;
    return;
  }
  if ( !v3 )
  {
    *((_DWORD *)Parameter + 4) = TcpIoControlTcb(
                                   (PKSPIN_LOCK)*Parameter,
                                   *(void **)v1,
                                   *(void **)(v1 + 8),
                                   *(_DWORD *)(v1 + 24),
                                   *(_DWORD **)(v1 + 32),
                                   *(_QWORD *)(v1 + 40),
                                   *(__int64 **)(v1 + 48),
                                   *(_QWORD *)(v1 + 56),
                                   (unsigned __int64 *)(v1 + 72));
    return;
  }
  v6 = v3 - 1;
  if ( !v6 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    v5 = TcpSetSockOptTcb(
           (PKSPIN_LOCK)*Parameter,
           *(_DWORD *)(Parameter[1] + 20LL),
           *(_DWORD *)(Parameter[1] + 24LL),
           *(char **)(Parameter[1] + 32LL),
           *(_QWORD *)(Parameter[1] + 40LL),
           0LL,
           0LL,
           0LL);
    goto LABEL_5;
  }
  if ( v6 == 1 )
  {
    *((_DWORD *)Parameter + 4) = TcpGetSockOptTcb(
                                   (unsigned __int8 *)*Parameter,
                                   *(_DWORD *)(v1 + 20),
                                   *(_DWORD *)(v1 + 24),
                                   *(bool **)(v1 + 48),
                                   *(_QWORD *)(v1 + 56),
                                   (_QWORD *)(v1 + 72));
  }
  else
  {
    *((_DWORD *)Parameter + 4) = -1073741637;
  }
}
