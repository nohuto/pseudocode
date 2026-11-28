/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x14014E664
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x14009E1B0 (Ipv6pInitializeRouterContext.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EF08 (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1401635B4 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x140179B94 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x14017EAF8 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1401B471C (InetCreateCompartmentSet.c)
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
