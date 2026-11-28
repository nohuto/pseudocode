/*
 * XREFs of NullResourceRequirement @ 0x14001D6CC
 * Callers:
 *     PciBuildRequirementsList @ 0x1400724CC (PciBuildRequirementsList.c)
 *     PciGetInterruptRequirement @ 0x14007D6B8 (PciGetInterruptRequirement.c)
 *     PciBridgeFilterRequirementsList @ 0x14007E39C (PciBridgeFilterRequirementsList.c)
 *     PciBridgeFilterRequirement @ 0x14007E764 (PciBridgeFilterRequirement.c)
 *     PciPopulateBarRequirements @ 0x14007FCF0 (PciPopulateBarRequirements.c)
 *     PciFilterRequirementsListInterrupts @ 0x140083270 (PciFilterRequirementsListInterrupts.c)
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
