/*
 * XREFs of FlpEnableWakeup @ 0x14019B198
 * Callers:
 *     FlSetInterface @ 0x14019A770 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpAddWolForTcpSyn @ 0x1400FC088 (FlpAddWolForTcpSyn.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE5CC (FlpDereferenceWolProviderInterface.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FF7E0 (FlpAddLocalPortWolPattern.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AF28 (FlpAddL2UnicastWolPattern.c)
 */

__int64 __fastcall FlpEnableWakeup(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r9
  size_t v7; // [rsp+30h] [rbp-28h]
  size_t v8; // [rsp+30h] [rbp-28h]

  v1 = *(_DWORD *)(a1 + 312);
  if ( (!v1 || v1 == 9) && RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    if ( (*(_DWORD *)(a1 + 804) & 0x10) != 0 )
    {
      FlpAddL2UnicastWolPattern(a1, 6LL, (__int64)L"L2 Unicast TCP Wake", v4, 4, (_DWORD *)(a1 + 928));
      FlpAddL2UnicastWolPattern(a1, 17LL, (__int64)L"L2 Unicast UDP Wake", v5, 5, (_DWORD *)(a1 + 932));
    }
    else
    {
      if ( *(_DWORD *)(a1 + 312) != 9 )
        FlpAddWolForTcpSyn(a1, v3);
      if ( (*(_DWORD *)(a1 + 808) & 1) != 0 && (*(_DWORD *)(a1 + 1188) & 0x1000) != 0 )
      {
        LODWORD(v7) = 50;
        FlpAddLocalPortWolPattern(a1, 6LL, 1, 0, 2, L"TCP PortCoalescedPattern", v7, 1, (int *)(a1 + 920));
        LODWORD(v8) = 50;
        FlpAddLocalPortWolPattern(a1, 17LL, 1, 0, 2, L"UDP PortCoalescedPattern", v8, 2, (int *)(a1 + 924));
      }
    }
    FlpDereferenceWolProviderInterface(a1);
  }
  return 0LL;
}
