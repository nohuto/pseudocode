/*
 * XREFs of TcpTlConnectionReceiveCalloutRoutine @ 0x1400A65E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1400A6608 (TcpRequestReceive.c)
 */

void __fastcall TcpTlConnectionReceiveCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpRequestReceive(*Parameter);
}
