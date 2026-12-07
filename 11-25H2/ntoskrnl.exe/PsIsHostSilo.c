/*
 * XREFs of PsIsHostSilo
 * Callers:
 *     AlpcpExposeTokenAttribute
 *     AlpcpGetEffectiveTokenMessage
 *     DbgkRegisterErrorPort
 *     EtwpInitializeSiloState
 *     EtwpWriteAppStateChangeSummary
 *     ExpTimeZoneWork
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     NtSetSystemPowerState
 *     ObInitServerSilo
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 *     PopGetSettingNotificationName
 *     PopTransitionCheckpoint
 *     PspCatchCriticalBreak
 *     PspEstimateNewProcessServerSilo
 *     PspMapSiloSharedDataView
 *     PsRegisterSiloMonitor
 *     SeCreateClientSecurityEx
 *     SeInitServerSilo
 *     SepCreateClientSecurityEx
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     SepUpdateSiloInClientSecurity
 *     SLUpdateLicenseDataInternal
 *     sub_140976CA4
 * Callees:
 *     <none>
 */

BOOLEAN PsIsHostSilo(PESILO Silo)
{
  return Silo == 0LL;
}
