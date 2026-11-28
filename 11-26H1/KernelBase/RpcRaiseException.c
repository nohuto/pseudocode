/*
 * XREFs of RpcRaiseException @ 0x1801962A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall __noreturn RpcRaiseException(RPC_STATUS exception)
{
  RaiseException(exception, 1u, 0, 0LL);
}
