/*
 * XREFs of RtlpHpFreeVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, unsigned __int64 *a2, int a3, _OWORD *a4)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r9

  if ( a3 == 0x8000 )
  {
    v5 = (*a1 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v6 = *a1 + *a2 - v5;
    *a1 = v5;
    *a2 = v6;
    if ( v6 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_140E687D8, a1, a2);
    }
  }
  else
  {
    if ( (unsigned __int8)(BYTE1(*a4) - 2) > 2u )
    {
      return RtlpHpEnvFreeVA(a1, a2, a3);
    }
    RtlpHpVaMgrCtxDecommit((__int64)&unk_140E687D8, *a1, *a2);
  }
  return 0LL;
}
