/*
 * XREFs of KsepDebugPrint
 * Callers:
 *     KseAddHardwareId
 *     KseDriverLoadImage
 *     KseDriverUnloadImage
 *     KseInitialize
 *     KseKPSOHookDriverTargeted
 *     KsepApplyShimsToDriver
 *     KsepDeletePatchSdb
 *     KsepEngineGetShimsFromRegistry
 *     KsepEngineReadFlags
 *     KsepGetShimCallbacksForDriver
 *     KsepGetShimsForDriver
 *     KsepMatchInitBiosInfo
 *     KsepMatchInitMachineInfo
 *     KsepResolveApplicableShimsForDriver
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 *     KsepShimDatabaseTime
 *     KseQueryDeviceData
 *     KseRegisterShimEx
 *     KseShimDatabaseBootInitialize
 *     KseShimDriverIoCallbacks
 *     KseUnregisterShim
 *     KseVersionLieInitialize
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 KsepDebugPrint(__int64 a1, int a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vDbgPrintExWithPrefixInternal((int)&File, 101, 0, a2, va, 1);
}
