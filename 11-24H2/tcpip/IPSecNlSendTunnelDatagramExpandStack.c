/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x14018C730
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C690 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}
