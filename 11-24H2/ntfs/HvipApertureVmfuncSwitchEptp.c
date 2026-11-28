/*
 * XREFs of HvipApertureVmfuncSwitchEptp @ 0x14005AB70
 * Callers:
 *     HviEnterKernelAperture @ 0x14005A454 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x14005A5A0 (HviLeaveKernelAperture.c)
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
