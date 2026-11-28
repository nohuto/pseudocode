/*
 * XREFs of TcpTlConnectionReceiveCalloutRoutine @ 0x1400A69A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive @ 0x1400A69C8 (TcpRequestReceive.c)
 */

void __fastcall TcpTlConnectionReceiveCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpRequestReceive(*Parameter);
}
