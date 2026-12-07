/*
 * XREFs of imp_WdfIoResourceListInsertDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     FxIoResourceListInsertDescriptor
 */

__int64 __fastcall imp_WdfIoResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  return FxIoResourceListInsertDescriptor(DriverGlobals, ResourceList, Descriptor, Index);
}
