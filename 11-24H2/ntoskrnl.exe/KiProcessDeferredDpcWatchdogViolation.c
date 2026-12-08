/*
 * XREFs of KiProcessDeferredDpcWatchdogViolation
 * Callers:
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     VslKernelShadowStackAssist
 */

void (__fastcall __noreturn *__fastcall KiProcessDeferredDpcWatchdogViolation(_KTRAP_FRAME *a1))()
{
  void (__fastcall __noreturn *result)(); // rax

  KiDeferredDpcWatchdogActivePrcb = 1LL;
  KiInjectedMachineFrame = 0LL;
  xmmword_140F10C50 = 0LL;
  xmmword_140F10C60 = 0LL;
  LOWORD(xmmword_140F10C60) = a1->SegSs;
  *((_QWORD *)&xmmword_140F10C50 + 1) = a1->Rsp;
  LODWORD(xmmword_140F10C50) = a1->EFlags;
  WORD4(KiInjectedMachineFrame) = a1->SegCs;
  *(_QWORD *)&KiInjectedMachineFrame = a1->Rip;
  *((_QWORD *)&xmmword_140F10C60 + 1) = a1->Rcx;
  a1->Rcx = (unsigned __int64)&KiInjectedMachineFrame;
  result = KiDeferredDpcWatchdogViolation;
  a1->Rip = (unsigned __int64)KiDeferredDpcWatchdogViolation;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    return (void (__fastcall __noreturn *)())VslKernelShadowStackAssist(
                                               3,
                                               a1->Dr0,
                                               0LL,
                                               0LL,
                                               (__int64)KiDeferredDpcWatchdogViolation,
                                               4);
  }
  return result;
}
