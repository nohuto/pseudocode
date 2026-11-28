/*
 * XREFs of PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciArbiterTraceDumpCmResources @ 0x1400502F0 (PciArbiterTraceDumpCmResources.c)
 *     PciBridgeProcessStartResources @ 0x14005306C (PciBridgeProcessStartResources.c)
 *     PciProgramMemoryArbiter @ 0x14006E7F4 (PciProgramMemoryArbiter.c)
 *     PciArbiterTrace @ 0x140070F38 (PciArbiterTrace.c)
 */

__int64 __fastcall PciMemoryArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rbp
  __int64 result; // rax
  int *v10; // r14
  int v11; // r15d
  __int64 v12; // rcx
  int started; // eax
  unsigned int v14; // ebx
  _BYTE v15[128]; // [rsp+30h] [rbp-C8h] BYREF

  memset(v15, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v8 + 144) )
  {
    PciArbiterTrace(a1, 2LL, "PciMemoryArbiter_ReinitializeArbiter", "PciBridge not intialized.");
    return 3221225485LL;
  }
  v10 = *(int **)(a1 + 312);
  v11 = *v10;
  *v10 = 2;
  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_ReinitializeArbiter", "Programming arbiter with new resources:");
  PciArbiterTraceDumpCmResources(a1, (__int64)"PciMemoryArbiter_ReinitializeArbiter", a2, a3);
  started = PciBridgeProcessStartResources(v12, a3, a2, v15);
  v14 = started;
  if ( started >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramMemoryArbiter(v8, a1, v15, 6LL, a4);
    v14 = result;
    if ( (int)result >= 0 )
      return result;
  }
  else
  {
    PciArbiterTrace(
      a1,
      2LL,
      "PciMemoryArbiter_ReinitializeArbiter",
      "Could not process start resources: 0x%x.",
      started);
  }
  *v10 = v11;
  return v14;
}
