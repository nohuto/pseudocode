/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x140083DE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
