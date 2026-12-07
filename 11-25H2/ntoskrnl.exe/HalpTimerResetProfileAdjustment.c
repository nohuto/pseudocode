/*
 * XREFs of HalpTimerResetProfileAdjustment
 * Callers:
 *     HalCalibratePerformanceCounter
 *     HalProcessorIdle
 *     HalpTimerNotifyProcessorFreeze
 * Callees:
 *     HalpDisableInterrupts
 */

bool HalpTimerResetProfileAdjustment()
{
  bool result; // al

  result = HalpDisableInterrupts();
  if ( HalpProfileData )
  {
    *(_DWORD *)(296LL * KeGetPcr()->Prcb.Number + HalpProfileData + 20) = 0;
  }
  if ( result )
  {
    _enable();
  }
  return result;
}
