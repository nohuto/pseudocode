/*
 * XREFs of AMLIRestartContext
 * Callers:
 *     ACPIFlushDeviceQueueCallback
 *     ACPIFlushPowerQueueCallback
 *     AcpiNativeMethodEvalRequestCompletion
 *     ACPITableUnloadCallBack
 *     AMLIFinalizeObject
 *     FreeObjOwnerWorker
 *     GenericDeviceFirmwareLockCompletion
 * Callees:
 *     RestartContext
 */

__int64 __fastcall AMLIRestartContext(__int64 a1)
{
  return RestartContext(a1, (*(_DWORD *)(a1 + 64) & 0x100) == 0);
}
