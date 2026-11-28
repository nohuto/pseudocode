/*
 * XREFs of TcpTlConnectionCloseEndpointCalloutRoutine @ 0x140083E20
 * Callers:
 *     <none>
 * Callees:
 *     TcpCloseTcb @ 0x140083E50 (TcpCloseTcb.c)
 */

void __fastcall TcpTlConnectionCloseEndpointCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  TcpCloseTcb(*Parameter);
  *((_DWORD *)Parameter + 4) = 259;
}
