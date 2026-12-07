/*
 * XREFs of NullResourceRequirement
 * Callers:
 *     PciBridgeFilterRequirement
 *     PciBridgeFilterRequirementsList
 *     PciBuildRequirementsList
 *     PciFilterRequirementsListInterrupts
 *     PciGetInterruptRequirement
 *     PciPopulateBarRequirements
 * Callees:
 *     <none>
 */

__int64 __fastcall NullResourceRequirement(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  a1[2] = 0;
  return result;
}
