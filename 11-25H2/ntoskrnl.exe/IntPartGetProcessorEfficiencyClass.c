/*
 * XREFs of IntPartGetProcessorEfficiencyClass
 * Callers:
 *     IntpAllocateProcessorContext
 *     IntPartGetClassAffinityGroup
 * Callees:
 *     KeGetProcessorIndexFromNumber
 */

bool __fastcall IntPartGetProcessorEfficiencyClass(_PROCESSOR_NUMBER *a1)
{
  return (KiInterruptSteeringFlags & 0x10) == 0
      && *(_BYTE *)(*((_QWORD *)&KiProcessorBlock + KeGetProcessorIndexFromNumber(a1)) + 35336LL) != 0;
}
