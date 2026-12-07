/*
 * XREFs of XilCommonBuffer_AcquireBufferFromPhysicalAddress
 * Callers:
 *     Interrupter_PrepareInterrupter
 * Callees:
 *     CommonBuffer_AcquireCommonBufferFromPhysicalAddress
 */

_QWORD *__fastcall XilCommonBuffer_AcquireBufferFromPhysicalAddress(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        ULONG a3,
        __int64 a4,
        int a5)
{
  return CommonBuffer_AcquireCommonBufferFromPhysicalAddress(a1, a2, a3, a4, a5);
}
