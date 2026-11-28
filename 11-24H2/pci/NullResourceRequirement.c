/*
 * XREFs of NullResourceRequirement @ 0x14001D6CC
 * Callers:
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     PciGetInterruptRequirement @ 0x14007D718 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x14007E3FC (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x14007E7C4 (PciBridgeFilterRequirement.c)
 *     PciPopulateBarRequirements @ 0x14007FD50 (PciPopulateBarRequirements.c)
 *     PciFilterRequirementsListInterrupts @ 0x140083440 (PciFilterRequirementsListInterrupts.c)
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
