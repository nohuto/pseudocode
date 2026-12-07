/*
 * XREFs of NvmeAdapterDirectedPowerDownRequestD3Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterDirectedPowerDownRequestD3
 */

void __fastcall NvmeAdapterDirectedPowerDownRequestD3Passive(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  _InterlockedExchange((volatile __int32 *)(Context[20] + 232LL), 0);
  NvmeAdapterDirectedPowerDownRequestD3((__int64)Context);
}
