/*
 * XREFs of PciArbiterTraceDumpCmResources @ 0x1400502F0
 * Callers:
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x14006F230 (PciArbiterTraceDumpAllocationParameters.c)
 * Callees:
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 */

_UNKNOWN **__fastcall PciArbiterTraceDumpCmResources(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  _UNKNOWN **result; // rax
  __int64 v8; // rbp
  ULONGLONG v9; // rax
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  Start[0] = 0LL;
  if ( PciEnableArbiterTracing == 1 )
  {
    if ( a3 )
    {
      v8 = a3;
      do
      {
        v9 = RtlCmDecodeMemIoResource(a4, Start);
        result = (_UNKNOWN **)PciArbiterTrace(
                                a1,
                                4LL,
                                a2,
                                "    0x%I64x - 0x%I64x (0x%I64x) (Type: %d) (Flags: 0x%x)",
                                Start[0],
                                v9 + Start[0] - 1,
                                v9,
                                a4->Type,
                                a4->Flags);
        ++a4;
        --v8;
      }
      while ( v8 );
    }
    else
    {
      return (_UNKNOWN **)PciArbiterTrace(a1, 4LL, a2, "    <None>");
    }
  }
  return result;
}
