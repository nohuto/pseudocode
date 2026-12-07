/*
 * XREFs of TcpNlClientUpdateInterface
 * Callers:
 *     <none>
 * Callees:
 *     OlmUpdateInterface
 */

void __fastcall TcpNlClientUpdateInterface(__int64 *a1, __int64 a2, int a3)
{
  OlmUpdateInterface(*a1, a1[1], a2, a3);
}
