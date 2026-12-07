/*
 * XREFs of PciArbiterTraceDumpCmResources
 * Callers:
 *     PciArbiterTraceDumpAllocationParameters
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciProgramMemoryArbiter
 * Callees:
 *     PciArbiterTrace
 */

char __fastcall PciArbiterTraceDumpCmResources(
        __int64 a1,
        const char *a2,
        unsigned int a3,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // rbp
  ULONGLONG v9; // rax
  ULONGLONG Start[2]; // [rsp+50h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v4 = &retaddr;
  Start[0] = 0LL;
  if ( PciEnableArbiterTracing == 1 )
  {
    if ( a3 )
    {
      v8 = a3;
      do
      {
        v9 = RtlCmDecodeMemIoResource(a4, Start);
        LOBYTE(v4) = PciArbiterTrace(
                       a1,
                       4uLL,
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
      LOBYTE(v4) = PciArbiterTrace(a1, 4uLL, a2, "    <None>");
    }
  }
  return (char)v4;
}
