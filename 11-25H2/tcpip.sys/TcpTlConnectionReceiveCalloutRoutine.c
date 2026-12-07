/*
 * XREFs of TcpTlConnectionReceiveCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpRequestReceive
 */

void __fastcall TcpTlConnectionReceiveCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 4) = TcpRequestReceive(*(LARGE_INTEGER **)Parameter, *((_QWORD *)Parameter + 1));
}
