/*
 * XREFs of AcpiIrqLibInitializeGlobalState
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     ArbInitializeArbiterInstance
 *     IcInitGlobalState
 *     LinkNodeInitGlobalState
 *     PcisuppInitGlobalState
 *     ProcessorInitGlobalState
 */

__int64 __fastcall AcpiIrqLibInitializeGlobalState(__int64 a1)
{
  __int64 result; // rax

  qword_14008C558 = (__int64)IrqArbTestAllocation;
  qword_14008C560 = (__int64)IrqArbRetestAllocation;
  qword_14008C568 = (__int64)IrqArbCommitAllocation;
  qword_14008C578 = (__int64)IrqArbBootAllocation;
  qword_14008C588 = (__int64)IrqArbQueryConflict;
  qword_14008C5A0 = (__int64)IrqArbPreprocessEntry;
  qword_14008C5B0 = (__int64)IrqArbGetNextAllocationRange;
  qword_14008C5B8 = (__int64)IrqArbFindSuitableRange;
  qword_14008C5D0 = (__int64)IrqArbOverrideConflict;
  qword_14008C5C0 = (__int64)IrqArbAddAllocation;
  qword_14008C5C8 = (__int64)IrqArbBacktrackAllocation;
  qword_14008C538 = (__int64)IrqArbUnpackRequirement;
  qword_14008C540 = (__int64)IrqArbPackResource;
  qword_14008C548 = (__int64)IrqArbUnpackResource;
  qword_14008C550 = (__int64)IrqArbScoreRequirement;
  qword_14008C5A8 = (__int64)IrqArbAllocateEntry;
  result = ArbInitializeArbiterInstance((__int64)&IrqLibArbiterInstance, a1, 2, (__int64)L"ACPI_IRQ");
  if ( (int)result >= 0 )
  {
    result = PcisuppInitGlobalState();
    if ( (int)result >= 0 )
    {
      result = LinkNodeInitGlobalState();
      if ( (int)result >= 0 )
      {
        result = IcInitGlobalState();
        if ( (int)result >= 0 )
        {
          return ProcessorInitGlobalState();
        }
      }
    }
  }
  return result;
}
