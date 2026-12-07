/*
 * XREFs of HalpBlkFatalErrorHalt
 * Callers:
 *     HalpBlkAlignmentFault
 *     HalpBlkBoundRangeExceededFault
 *     HalpBlkBreakpointTrap
 *     HalpBlkCoprocessorSegmentOverrunFault
 *     HalpBlkDebugExceptionTrap
 *     HalpBlkDeviceNotAvailableFault
 *     HalpBlkDivideErrorFault
 *     HalpBlkDoubleFaultAbort
 *     HalpBlkFloatingPointErrorFault
 *     HalpBlkFloatingPointFault
 *     HalpBlkGeneralProtectionFault
 *     HalpBlkHandleMachineCheckAbort
 *     HalpBlkInvalidOpcodeFault
 *     HalpBlkInvalidTssFault
 *     HalpBlkMceFastForward
 *     HalpBlkNmiInterrupt
 *     HalpBlkOverflowTrap
 *     HalpBlkPageFault
 *     HalpBlkReservedVector21
 *     HalpBlkReservedVector22
 *     HalpBlkReservedVector23
 *     HalpBlkReservedVector24
 *     HalpBlkReservedVector25
 *     HalpBlkReservedVector26
 *     HalpBlkReservedVector27
 *     HalpBlkReservedVector28
 *     HalpBlkReservedVector29
 *     HalpBlkReservedVector30
 *     HalpBlkReservedVector31
 *     HalpBlkSegmentNotPresentFault
 *     HalpBlkStackSegmentFault
 *     HalpBlkVirtualizationFault
 * Callees:
 *     <none>
 */

void __fastcall __noreturn HalpBlkFatalErrorHalt(unsigned __int8 a1, unsigned __int64 a2)
{
  __writegsbyte(0x70u, a1);
  _mm_sfence();
  __writegsqword(0x78u, a2);
  _disable();
  __halt();
}
