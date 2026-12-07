/*
 * XREFs of PciArbiterTraceDumpAllocationParameters
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream
 *     PciIoArbiter_TestAllocation
 *     PciMemoryArbiter_BootAllocation
 *     PciMemoryArbiter_RetestAllocation
 *     PciMemoryArbiter_TestAllocation
 * Callees:
 *     PciArbiterTrace
 *     PciArbiterTraceDumpCmResources
 *     PcipArbiterTraceDumpIoResDesc
 *     PcipArbiterTraceDumpPdoBdf
 */

char __fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        const char *a2,
        __int64 **a3,
        unsigned int a4,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a5)
{
  char result; // al
  __int64 *i; // rbx
  unsigned int j; // ebp

  if ( PciEnableArbiterTracing == 1 )
  {
    result = PciArbiterTrace(a1, 4uLL, a2, "  Dump ArbitrationList:");
    for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
    {
      PcipArbiterTraceDumpPdoBdf(a1, a2, (_QWORD *)i[4]);
      result = PciArbiterTrace(a1, 4uLL, a2, "    Alternatives:");
      if ( !*((_DWORD *)i + 4) )
      {
        result = PciArbiterTrace(a1, 4uLL, a2, "      <None>");
      }
      for ( j = 0; j < *((_DWORD *)i + 4); ++j )
      {
        result = PcipArbiterTraceDumpIoResDesc(a1, a2, (_IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * j), 0);
      }
    }
    if ( a4 )
    {
      if ( a5 )
      {
        PciArbiterTrace(a1, 4uLL, a2, "  Dump resources to allocate from:");
        return PciArbiterTraceDumpCmResources(a1, a2, a4, a5);
      }
    }
  }
  return result;
}
