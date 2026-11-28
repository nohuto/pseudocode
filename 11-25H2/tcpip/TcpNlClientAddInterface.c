/*
 * XREFs of TcpNlClientAddInterface @ 0x140038710
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 */

__int64 __fastcall TcpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL), a1[1], a2);
}
