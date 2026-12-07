/*
 * XREFs of HalpInterruptLookupController
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalpInterruptEnableNmi
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptFindLines
 *     HalpInterruptLineToGsi
 *     HalpInterruptMaskAcpi
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptRegisterController
 *     HalpInterruptRegisterLine
 *     HalpInterruptRemap
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptRestoreClock
 *     HalpInterruptServiceActiveBoth
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetLineState
 *     HalpInterruptUnmap
 *     HalpMaskInterrupt
 *     HalpTimerInitializeHypervisorTimer
 *     HalpUnmaskInterrupt
 * Callees:
 *     <none>
 */

ULONG_PTR *__fastcall HalpInterruptLookupController(int a1)
{
  ULONG_PTR *v1; // rdx
  ULONG_PTR *result; // rax

  v1 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  while ( v1 != &HalpRegisteredInterruptControllers )
  {
    result = v1;
    v1 = (ULONG_PTR *)*v1;
    if ( *((_DWORD *)result + 64) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
