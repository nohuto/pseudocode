/*
 * XREFs of TcpipConfigNsiProviderDetachClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipConfigNsiProviderDetachClient(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 16);
  result = 259LL;
  *(_BYTE *)(a1 + 36) = 1;
  return result;
}
