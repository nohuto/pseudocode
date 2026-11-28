/*
 * XREFs of TcpTlConnectionDisconnectCalloutRoutine @ 0x140084ED0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x140084F08 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1400853A0 (TcpAbortTcb.c)
 */

void __fastcall TcpTlConnectionDisconnectCalloutRoutine(KSPIN_LOCK **Parameter)
{
  KSPIN_LOCK *v1; // rdx
  KSPIN_LOCK *v3; // rcx
  int v4; // eax

  v1 = Parameter[1];
  v3 = *Parameter;
  if ( (v1[2] & 1) != 0 )
    v4 = TcpAbortTcb(v3);
  else
    v4 = TcpDisconnectTcb(v3);
  *((_DWORD *)Parameter + 4) = v4;
}
