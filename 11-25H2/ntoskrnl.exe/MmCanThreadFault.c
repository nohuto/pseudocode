/*
 * XREFs of MmCanThreadFault
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampSafeForUserAddressCapture
 *     EtwpEventWriteFull
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpLogKernelEvent
 *     EtwpStackTraceDispatcher
 *     ObpPushStackInfo
 *     RtlWalkFrameChain
 * Callees:
 *     KeAreInterruptsEnabled
 */

_BOOL8 MmCanThreadFault()
{
  struct _KTHREAD *CurrentThread; // rcx

  if ( !KeAreInterruptsEnabled() )
  {
    return 0LL;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  return (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0
      && (void (__fastcall __noreturn *)())CurrentThread[1].ApcState.ApcListHead[0].Blink != KiExecuteDpc
      && *(_QWORD *)&KiProcessorBlock
      && *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 34872LL) != 0LL;
}
