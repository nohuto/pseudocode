/*
 * XREFs of OlmSearchInterfaceFromLuid @ 0x1401274C8
 * Callers:
 *     OlmQueryTcpInterfaceParametersByLuid @ 0x14012735C (OlmQueryTcpInterfaceParametersByLuid.c)
 *     TcpIsInterfaceAoAcCapable @ 0x140127410 (TcpIsInterfaceAoAcCapable.c)
 *     OlmSetTcpInterfaceParametersByLuid @ 0x14014D10C (OlmSetTcpInterfaceParametersByLuid.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall OlmSearchInterfaceFromLuid(__int64 a1)
{
  __int64 *result; // rax

  for ( result = (__int64 *)InterfaceList; result != &InterfaceList; result = (__int64 *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
