/*
 * XREFs of IommupHvUnmapDeviceLogicalRange
 * Callers:
 *     HalpIommuDomainUnmapLogicalRange
 *     IommuUnmapLogicalRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlDmaUnmapDeviceLogicalRange
 *     KeBugCheckEx
 */

__int64 __fastcall IommupHvUnmapDeviceLogicalRange(
        ULONG_PTR BugCheckParameter3,
        __int64 BugCheckParameter4,
        unsigned __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = *(unsigned int *)(BugCheckParameter3 + 48);
  if ( (__int64 (__fastcall *)(int *, __int64, unsigned __int64 *))qword_140FC21D0 == HvlDmaUnmapDeviceLogicalRange )
  {
    result = HvlDmaUnmapDeviceLogicalRange((int *)&v6, BugCheckParameter4, a3);
  }
  else
  {
    result = guard_dispatch_icall_no_overrides((__int64)&v6);
  }
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0x1D9u, 1uLL, (int)result, BugCheckParameter3, BugCheckParameter4);
  }
  return result;
}
