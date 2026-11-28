/*
 * XREFs of PciIoArbiter_ReinitializeArbiter @ 0x140051DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciBridgeProcessStartResources @ 0x14005306C (PciBridgeProcessStartResources.c)
 *     PciProgramIoArbiter @ 0x14006DE04 (PciProgramIoArbiter.c)
 */

__int64 __fastcall PciIoArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 result; // rax
  int v11[32]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v11, 0, 0x78uLL);
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v9 + 144) )
    return 3221225485LL;
  result = PciBridgeProcessStartResources(v8, a3, a2, v11);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramIoArbiter(v9, a1, (int)v11, 6, a4);
    *(_QWORD *)(a1 + 312) = 2LL;
  }
  return result;
}
