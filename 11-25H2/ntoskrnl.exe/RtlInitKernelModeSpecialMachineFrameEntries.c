/*
 * XREFs of RtlInitKernelModeSpecialMachineFrameEntries
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     RtlpInitMachineFrameEntries
 */

void RtlInitKernelModeSpecialMachineFrameEntries()
{
  RtlpInitMachineFrameEntries((DWORD64 *)&RtlpNoShadowStackUnwindMachineFrameEntries, 3u);
}
