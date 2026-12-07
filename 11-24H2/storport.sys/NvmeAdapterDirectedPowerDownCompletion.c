/*
 * XREFs of NvmeAdapterDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NvmeAdapterDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  *(_DWORD *)(Context[20] + 76LL) &= ~4u;
  PoFxCompleteDirectedPowerDown(**(POHANDLE **)(Context[20] + 8LL));
  *(_BYTE *)(*(_QWORD *)(Context[20] + 8LL) + 65LL) = 1;
}
