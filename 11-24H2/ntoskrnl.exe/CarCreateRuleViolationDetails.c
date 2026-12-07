/*
 * XREFs of CarCreateRuleViolationDetails
 * Callers:
 *     CarReportDifPluginRuleViolation
 * Callees:
 *     CarInitializeRuleViolationDetails
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CarCreateRuleViolationDetails(PVOID *a1)
{
  int v2; // ebx
  PVOID Pool2; // rax

  if ( a1 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'NraC');
    *a1 = Pool2;
    if ( Pool2 )
    {
      v2 = CarInitializeRuleViolationDetails(Pool2);
      if ( v2 < 0 )
      {
        ExFreePoolWithTag(*a1, 'NraC');
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v2;
}
