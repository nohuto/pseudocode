/*
 * XREFs of HalpIommuDomainMarkHiberLogicalRange
 * Callers:
 *     HalpDmaMarkHiberAdapter
 * Callees:
 *     HalpIommuDmarPageTableMarkHiberPhase
 */

void __fastcall HalpIommuDomainMarkHiberLogicalRange(void *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  if ( !HalpHvIommu )
  {
    HalpIommuDmarPageTableMarkHiberPhase(a1, *(_QWORD *)(a2 + 40), a3, a4);
  }
}
