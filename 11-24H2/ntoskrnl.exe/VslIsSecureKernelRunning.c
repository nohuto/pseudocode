/*
 * XREFs of VslIsSecureKernelRunning
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

char VslIsSecureKernelRunning()
{
  return VslVsmEnabled;
}
