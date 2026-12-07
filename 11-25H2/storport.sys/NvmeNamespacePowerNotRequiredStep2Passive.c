/*
 * XREFs of NvmeNamespacePowerNotRequiredStep2Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespacePowerNotRequiredStep2
 */

void __fastcall NvmeNamespacePowerNotRequiredStep2Passive(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _InterlockedExchange((volatile __int32 *)(Context[16] + 160LL), 0);
  NvmeNamespacePowerNotRequiredStep2(Context);
}
