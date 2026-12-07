/*
 * XREFs of HalpIommuEnableInterrupts
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpIommuEnableInterrupts()
{
  ULONG_PTR *i; // rbx
  __int64 result; // rax

  if ( !HalpHvIommu )
  {
    for ( i = (ULONG_PTR *)HalpIommuList; i != &HalpIommuList; i = (ULONG_PTR *)*i )
    {
      if ( i[38] )
      {
        result = i[36];
        if ( result )
        {
          result = guard_dispatch_icall_no_overrides(i[2]);
        }
      }
    }
  }
  return result;
}
