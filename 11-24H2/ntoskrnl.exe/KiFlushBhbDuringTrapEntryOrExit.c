/*
 * XREFs of KiFlushBhbDuringTrapEntryOrExit
 * Callers:
 *     KiAlignmentFault
 *     KiApcInterrupt
 *     KiBoundFault
 *     KiBreakpointTrap
 *     KiControlProtectionFault
 *     KiDebugServiceTrap
 *     KiDivideErrorFault
 *     KiDoubleFaultAbort
 *     KiDpcInterrupt
 *     KiFloatingErrorFault
 *     KiGeneralProtectionFault
 *     KiHvInterrupt
 *     KiInvalidOpcodeFault
 *     KiInvalidTssFault
 *     KiIpiInterrupt
 *     KiNpxNotAvailableFault
 *     KiNpxSegmentOverrunAbort
 *     KiOverflowTrap
 *     KiPageFault
 *     KiRaiseAssertion
 *     KiRaiseSecurityCheckFailure
 *     KiSegmentNotPresentFault
 *     KiStackFault
 *     KiSwInterrupt
 *     KiSystemCall32
 *     KiSystemCall32Shadow
 *     KiSystemCall64
 *     KiSystemCall64Shadow
 *     KiSystemService
 *     KiVirtualizationException
 *     KiVmbusInterrupt0
 *     KiVmbusInterrupt1
 *     KiVmbusInterrupt2
 *     KiVmbusInterrupt3
 *     KiXmmException
 *     KxDebugTrapOrFault
 *     KxIsrLinkage
 *     KxMcheckAlternateReturn
 *     KyStartUserThread
 * Callees:
 *     KiFlushBhbDuringTrapEntryOrExitAlderLake
 *     KiFlushBhbDuringTrapEntryOrExitPreAlderLake
 *     KiFlushBhbDuringTrapEntryOrExitTsx
 */

void KiFlushBhbDuringTrapEntryOrExit()
{
  char v0; // al

  if ( (KeGetPcr()->Prcb.BpbFeatures.AllFlags & 0x30) == 0 )
  {
    __debugbreak();
  }
  v0 = KeGetPcr()->Prcb.BpbFeatures.AllFlags & 0x30;
  switch ( v0 )
  {
    case 16:
      KiFlushBhbDuringTrapEntryOrExitPreAlderLake();
      break;
    case 32:
      KiFlushBhbDuringTrapEntryOrExitAlderLake();
      break;
    case 48:
      KiFlushBhbDuringTrapEntryOrExitTsx();
      break;
    default:
      __debugbreak();
      break;
  }
}
