/*
 * XREFs of NvmeNamespaceDirectedPowerDownRequestD3Passive
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceDirectedPowerDownRequestD3
 */

void __fastcall NvmeNamespaceDirectedPowerDownRequestD3Passive(PDEVICE_OBJECT DeviceObject, char *Context)
{
  _InterlockedExchange((volatile __int32 *)(*((_QWORD *)Context + 16) + 160LL), 0);
  NvmeNamespaceDirectedPowerDownRequestD3(Context);
}
