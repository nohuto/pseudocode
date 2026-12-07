/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}
