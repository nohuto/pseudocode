/*
 * XREFs of TcpNlClientDeleteInterface @ 0x140038920
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface @ 0x140038974 (OlmNotifyDeleteInterface.c)
 */

__int64 __fastcall TcpNlClientDeleteInterface(_QWORD *a1)
{
  return OlmNotifyDeleteInterface(*a1, *(unsigned int *)(a1[1] + 8LL));
}
