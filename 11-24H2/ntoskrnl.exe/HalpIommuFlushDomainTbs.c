/*
 * XREFs of HalpIommuFlushDomainTbs
 * Callers:
 *     HalpIommuDomainMapIdentityRange
 *     HalpIommuDomainUnmapIdentityRange
 *     HalpIommuDomainUnmapLogicalRange
 *     IommuUnmapLogicalRange
 * Callees:
 *     HalpIommuFlushDmaDomain
 *     IommupHvFlushDomainTbs
 */

__int64 __fastcall HalpIommuFlushDomainTbs(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx

  if ( HalpHvIommu )
  {
    IommupHvFlushDomainTbs(a1, a2, a3);
  }
  else
  {
    v4 = (a3 + (unsigned __int64)(a2 & 0xFFF) + 4095) >> 12;
    v5 = a2 & 0xFFFFFFFFFFFFF000uLL;
    while ( v4 )
    {
      v6 = 1024LL;
      if ( v4 < 0x400 )
      {
        v6 = v4;
      }
      HalpIommuFlushDmaDomain(a1, (v6 - 1) ^ (v5 ^ (v6 - 1)) & 0xFFFFFFFFFFFFFC00uLL);
      v4 -= v6;
      v5 += v6 << 12;
    }
  }
  return 0LL;
}
