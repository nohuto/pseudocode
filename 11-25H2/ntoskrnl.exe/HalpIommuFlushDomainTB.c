/*
 * XREFs of HalpIommuFlushDomainTB
 * Callers:
 *     HalpIommuDereferenceHardwareDomain
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuFlushDomainTB(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  if ( HalpHvIommu )
  {
    return 3221225659LL;
  }
  guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16), a2, 0LL, a3, a4);
  return 0LL;
}
