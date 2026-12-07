/*
 * XREFs of HalpIommuDomainUnmapLogicalRange
 * Callers:
 *     HalpIommuAllocateDmaDomain
 *     IommuFreeReservedLogicalAddressRange
 *     IommuUnmapIdentityRangeEx
 *     IommuUnmapReservedLogicalRange
 * Callees:
 *     HalpIommuFlushDomainTbs
 *     HalpIommuUnmapLogicalRange
 *     IommupHvMapDeviceLogicalRange
 *     IommupHvUnmapDeviceLogicalRange
 */

__int64 __fastcall HalpIommuDomainUnmapLogicalRange(ULONG_PTR a1, unsigned __int64 a2, unsigned __int64 *a3, char a4)
{
  __int64 v4; // rbx
  int v9; // edi
  unsigned int v10; // eax
  unsigned __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
  {
    v9 = HalpIommuUnmapLogicalRange(*(_QWORD *)(a1 + 40), a3, a2);
    v10 = HalpIommuFlushDomainTbs(a1, a2, *a3);
    if ( v9 >= 0 )
    {
      return v10;
    }
    return (unsigned int)v9;
  }
  else if ( a4 )
  {
    return IommupHvMapDeviceLogicalRange(a1, 0LL, 0LL, *a3, a2);
  }
  else
  {
    LOBYTE(v4) = (*a3 & 0xFFF) != 0;
    v11[0] = (*a3 >> 12) + v4;
    return IommupHvUnmapDeviceLogicalRange(a1, a2, v11);
  }
}
