/*
 * XREFs of TcpNlClientDeleteInterface
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface
 */

void __fastcall TcpNlClientDeleteInterface(__int64 *a1)
{
  OlmNotifyDeleteInterface(*a1, *(_DWORD *)(a1[1] + 8));
}
