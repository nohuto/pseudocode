/*
 * XREFs of RtlInitializeScalableMrswLock
 * Callers:
 *     InetCreateCompartmentSet
 *     IppInitializeIprLockedSet
 *     IppInitializePathSet
 *     Ipv6pInitializeRouterContext
 *     TcpInitializeFastopenKeyGeneration
 *     WfpAleInitializeEndpointHandleTable
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeScalableMrswLock(__int64 a1)
{
  __int64 result; // rax
  _DWORD *v3; // rbx

  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 3;
  result = 4LL;
  v3 = (_DWORD *)(a1 + 64);
  do
  {
    *v3 = 0;
    v3 += 16;
    --result;
  }
  while ( result );
  return result;
}
