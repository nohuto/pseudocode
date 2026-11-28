/*
 * XREFs of TcpTlProviderCancelCalloutRoutine @ 0x140108A40
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x140108A6C (TcpCreateAndConnectTcbCancelRoutine.c)
 */

void __fastcall TcpTlProviderCancelCalloutRoutine(_DWORD *Parameter)
{
  Parameter[4] = TcpCreateAndConnectTcbCancelRoutine(
                   *(_QWORD *)Parameter,
                   *(_QWORD *)(*((_QWORD *)Parameter + 1) + 16LL));
}
