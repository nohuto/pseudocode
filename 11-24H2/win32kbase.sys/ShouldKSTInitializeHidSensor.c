/*
 * XREFs of ?ShouldKSTInitializeHidSensor@@YA_NXZ
 * Callers:
 *     ActivateKSTInputProcessingHelper
 *     DeactivateKSTInputProcessingHelper
 *     UserKSTInitialize
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

bool ShouldKSTInitializeHidSensor(void)
{
  return (unsigned int)IsCurrentProcessDwm() == 0;
}
