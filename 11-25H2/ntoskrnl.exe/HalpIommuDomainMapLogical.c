/*
 * XREFs of HalpIommuDomainMapLogical
 * Callers:
 *     IommuMapLogicalRange
 *     IommuMapLogicalRangeEx
 *     IommuMapReservedLogicalRange
 * Callees:
 *     HalpIommuMapLogical
 *     IommupHvMapDeviceLogical
 */

__int64 __fastcall HalpIommuDomainMapLogical(ULONG_PTR a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, ULONG_PTR a5)
{
  unsigned __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = a4;
  if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
  {
    return HalpIommuMapLogical(a1, *(_QWORD *)(a1 + 40), a2, (__int64)a3, a4, a5);
  }
  else
  {
    return IommupHvMapDeviceLogical(a1, a2, a3, &v6, a5);
  }
}
