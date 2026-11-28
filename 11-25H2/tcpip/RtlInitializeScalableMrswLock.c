/*
 * XREFs of RtlInitializeScalableMrswLock @ 0x14014E79C
 * Callers:
 *     Ipv6pInitializeRouterContext @ 0x14009E570 (Ipv6pInitializeRouterContext.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x14014EE5C (TcpInitializeFastopenKeyGeneration.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140163394 (WfpAleInitializeEndpointHandleTable.c)
 *     IppInitializePathSet @ 0x140179984 (IppInitializePathSet.c)
 *     IppInitializeIprLockedSet @ 0x14017E8E8 (IppInitializeIprLockedSet.c)
 *     InetCreateCompartmentSet @ 0x1401B443C (InetCreateCompartmentSet.c)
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
