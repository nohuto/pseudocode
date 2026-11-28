/*
 * XREFs of TcpNlClientIndicateOffloadEvent @ 0x140038D10
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 */

__int64 __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1)
{
  return OlmNotifyOffloadEventInterface(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL));
}
