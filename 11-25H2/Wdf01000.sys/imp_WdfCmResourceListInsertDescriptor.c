/*
 * XREFs of imp_WdfCmResourceListInsertDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     FxCmResourceListInsertDescriptor
 */

__int64 __fastcall imp_WdfCmResourceListInsertDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCMRESLIST__ *List,
        _CM_PARTIAL_RESOURCE_DESCRIPTOR *Descriptor,
        int Index)
{
  return FxCmResourceListInsertDescriptor(DriverGlobals, List, Descriptor, Index);
}
