/*
 * XREFs of __tailMerge_mmdevapi_dll
 * Callers:
 *     __imp_load_CleanupDeviceAPI
 *     __imp_load_FlushDeviceTopologyCache
 *     __imp_load_GenerateMediaEvent
 *     __imp_load_GetClassFromEndpointId
 *     __imp_load_GetNeverSetAsDefaultProperty
 *     __imp_load_GetSessionIdFromEndpointId
 *     __imp_load_mmdDevGetInstanceIdFromMMDeviceId
 *     __imp_load_mmdDevGetInterfaceIdFromMMDeviceId
 *     __imp_load_mmdDevGetMMDeviceFromInterfaceId
 *     __imp_load_mmdDevGetMMDeviceIdFromInterfaceId
 *     __imp_load_MMDeviceCreateAudioSystemEffectsPropertyStore
 *     __imp_load_MMDeviceCreateRegistryPropertyStore
 *     __imp_load_MMDeviceCreateRegistryPropertyStore2
 *     __imp_load_RegisterForMediaCallback
 *     __imp_load_UnregisterMediaCallback
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_mmdevapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_mmdevapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
