/*
 * XREFs of HalpInterruptRebootService
 * Callers:
 *     HalpNmiReboot
 *     HalpPreprocessNmi
 * Callees:
 *     HalpInterruptResetThisProcessor
 */

void __noreturn HalpInterruptRebootService()
{
  if ( __readmsr(0xC0000101) < 0xFFFF800000000000uLL )
  {
    __writemsr(0xC0000101, __readmsr(0xC0000102));
  }
  HalpInterruptResetThisProcessor();
}
