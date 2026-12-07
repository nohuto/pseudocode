/*
 * XREFs of WheapPrmInvokeHandler
 * Callers:
 *     WheapPrmTranslateDimmAddressIntel
 *     WheapPrmTranslatePhysicalAddressIntel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 WheapPrmInvokeHandler()
{
  return (unsigned int)guard_dispatch_icall_no_overrides(&INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID);
}
