/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x14005AAD0
 * Callers:
 *     HviEnterKernelAperture @ 0x14005A3B4 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x14005A500 (HviLeaveKernelAperture.c)
 * Callees:
 *     <none>
 */

__int64 HvipApertureVmfuncSwitchEptp()
{
  __int64 result; // rax

  result = 0LL;
  __asm { vmfunc }
  return result;
}
