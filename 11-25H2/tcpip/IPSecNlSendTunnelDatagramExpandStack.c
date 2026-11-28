/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x14018C520
 * Callers:
 *     IPSecNlSendTunnelDatagramBatched @ 0x14018C480 (IPSecNlSendTunnelDatagramBatched.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*((_QWORD *)Parameter + 2) + 8LL) + 16LL))(
    **((_QWORD **)Parameter + 2),
    Parameter + 160);
}
