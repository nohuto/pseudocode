/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcb
 *     TcpDisconnectTcb
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(LARGE_INTEGER **Parameter)
{
  __int64 v1; // rdx
  LARGE_INTEGER *v3; // rcx
  int v4; // eax

  v1 = (__int64)Parameter[1];
  v3 = *Parameter;
  if ( (*(_DWORD *)(v1 + 16) & 1) != 0 )
  {
    v4 = TcpAbortTcb((__int64)v3, (_QWORD *)v1);
  }
  else
  {
    v4 = TcpDisconnectTcb(v3, v1, 0);
  }
  *((_DWORD *)Parameter + 4) = v4;
}
