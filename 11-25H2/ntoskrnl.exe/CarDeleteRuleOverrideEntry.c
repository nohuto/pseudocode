/*
 * XREFs of CarDeleteRuleOverrideEntry
 * Callers:
 *     CarDeregisterRuleClassConfiguration
 *     CarDeregisterRuleOverride
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CarDeleteRuleOverrideEntry(void **a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'NraC');
      *a1 = 0LL;
    }
  }
}
