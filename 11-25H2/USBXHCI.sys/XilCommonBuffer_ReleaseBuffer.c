/*
 * XREFs of XilCommonBuffer_ReleaseBuffer
 * Callers:
 *     Controller_WdfEvtDeviceSelfManagedIoCleanup
 *     Interrupter_PrepareInterrupter
 *     Interrupter_ReleaseInterrupter
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 */

void __fastcall XilCommonBuffer_ReleaseBuffer(__int64 a1, __int64 a2)
{
  CommonBuffer_ReleaseBuffer(a1, a2);
}
