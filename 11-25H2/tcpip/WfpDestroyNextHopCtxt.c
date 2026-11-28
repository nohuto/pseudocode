/*
 * XREFs of WfpDestroyNextHopCtxt @ 0x14003DDE0
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

__int64 __fastcall WfpDestroyNextHopCtxt(int a1, volatile signed __int64 ***a2)
{
  volatile signed __int64 **v2; // rbx
  volatile signed __int64 *v5; // rax

  v2 = *a2;
  IpNlpDereferenceNextHop(**a2);
  if ( *((_DWORD *)v2 + 21) )
  {
    WfpAleDereferenceEndpoint(v2[11], 12LL);
  }
  else
  {
    IppDereferenceInterface((PVOID)v2[17]);
    IppDereferenceInterface((PVOID)v2[19]);
  }
  v5 = v2[9];
  if ( v5 )
  {
    *((_DWORD *)v5 + 35) = a1;
    NetioDereferenceNetBufferList(v2[9], 0LL);
  }
  return WfpPoolFree(a2);
}
