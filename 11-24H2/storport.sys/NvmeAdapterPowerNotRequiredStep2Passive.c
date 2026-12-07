/*
 * XREFs of NvmeAdapterPowerNotRequiredStep2Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPowerNotRequiredStep2
 */

void __fastcall NvmeAdapterPowerNotRequiredStep2Passive(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _InterlockedExchange((volatile __int32 *)(Context[20] + 232LL), 0);
  NvmeAdapterPowerNotRequiredStep2(Context);
}
