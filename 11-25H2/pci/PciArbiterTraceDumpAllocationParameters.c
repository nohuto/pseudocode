/*
 * XREFs of PciArbiterTraceDumpAllocationParameters @ 0x14006F1D0
 * Callers:
 *     PciMemoryArbiter_RetestAllocation @ 0x140051740 (PciMemoryArbiter_RetestAllocation.c)
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x14005CAA0 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 *     PciMemoryArbiter_BootAllocation @ 0x14006F150 (PciMemoryArbiter_BootAllocation.c)
 *     PciIoArbiter_TestAllocation @ 0x140071C60 (PciIoArbiter_TestAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1400865B0 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     PciArbiterTraceDumpCmResources @ 0x1400502F0 (PciArbiterTraceDumpCmResources.c)
 *     PcipArbiterTraceDumpIoResDesc @ 0x140051484 (PcipArbiterTraceDumpIoResDesc.c)
 *     PcipArbiterTraceDumpPdoBdf @ 0x140051564 (PcipArbiterTraceDumpPdoBdf.c)
 *     PciArbiterTrace @ 0x140070ED8 (PciArbiterTrace.c)
 */

_UNKNOWN **__fastcall PciArbiterTraceDumpAllocationParameters(
        __int64 a1,
        __int64 a2,
        __int64 **a3,
        unsigned int a4,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a5)
{
  _UNKNOWN **result; // rax
  __int64 *i; // rbx
  unsigned int j; // ebp

  if ( PciEnableArbiterTracing == 1 )
  {
    result = (_UNKNOWN **)PciArbiterTrace(a1, 4LL, a2, "  Dump ArbitrationList:");
    for ( i = *a3; a3 != (__int64 **)i; i = (__int64 *)*i )
    {
      PcipArbiterTraceDumpPdoBdf(a1, a2, (_QWORD *)i[4]);
      result = (_UNKNOWN **)PciArbiterTrace(a1, 4LL, a2, "    Alternatives:");
      if ( !*((_DWORD *)i + 4) )
        result = (_UNKNOWN **)PciArbiterTrace(a1, 4LL, a2, "      <None>");
      for ( j = 0; j < *((_DWORD *)i + 4); ++j )
        result = (_UNKNOWN **)PcipArbiterTraceDumpIoResDesc(
                                a1,
                                a2,
                                (struct _IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * j),
                                0);
    }
    if ( a4 )
    {
      if ( a5 )
      {
        PciArbiterTrace(a1, 4LL, a2, "  Dump resources to allocate from:");
        return PciArbiterTraceDumpCmResources(a1, a2, a4, a5);
      }
    }
  }
  return result;
}
