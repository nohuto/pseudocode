/*
 * XREFs of TcpDetachAf @ 0x140155B10
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDetachAf @ 0x14014CD10 (OlmNotifyDetachAf.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpDetachAf(__int64 a1)
{
  (*((void (__fastcall **)(_QWORD))TcpRssControl + 3))(*(unsigned __int16 *)(a1 + 24));
  OlmNotifyDetachAf(*(_WORD *)(a1 + 24));
}
