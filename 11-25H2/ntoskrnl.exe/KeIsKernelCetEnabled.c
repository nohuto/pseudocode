/*
 * XREFs of KeIsKernelCetEnabled
 * Callers:
 *     ExpQuerySystemInformation
 *     KdInitSystem
 *     PiIsDriverBlocked
 *     sub_140BF6610
 *     VslStartSecureProcessor
 * Callees:
 *     <none>
 */

bool KeIsKernelCetEnabled()
{
  return (_BYTE)KiKernelCetEnabled != 0;
}
