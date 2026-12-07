/*
 * XREFs of imp_WdfCmResourceListAppendDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     FxCmResourceListInsertDescriptor
 */

__int64 __fastcall imp_WdfCmResourceListAppendDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCMRESLIST__ *List,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *Descriptor)
{
  return FxCmResourceListInsertDescriptor(DriverGlobals, List, Descriptor, -1);
}
