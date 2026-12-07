/*
 * XREFs of WheapPrmInvokeHandler
 * Callers:
 *     WheapPrmTranslateDimmAddressIntel
 *     WheapPrmTranslatePhysicalAddressIntel
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall WheapPrmInvokeHandler(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return (unsigned int)guard_dispatch_icall_no_overrides(
                         (__int64)&INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID,
                         a2,
                         0LL,
                         a5);
}
