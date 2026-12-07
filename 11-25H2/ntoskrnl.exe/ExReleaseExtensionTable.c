/*
 * XREFs of ExReleaseExtensionTable
 * Callers:
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptGenerateSymmetricKey
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     DbgkForwardException
 *     EtwpDestructIptData
 *     EtwpEventTracingCounterSetCallback
 *     ExpCreateCrossVmEvent
 *     ExpCreateCrossVmMutant
 *     ExpCrossVmIntHostCallback
 *     ExpCrossVmWnfPull
 *     ExpCrossVmWnfPush
 *     ExpNtUpdateWnfStateData
 *     ExpObCloseCrossVmEvent
 *     ExpObCloseCrossVmMutant
 *     ExpObDeleteCrossVmEvent
 *     ExpObDeleteCrossVmMutant
 *     ExpPulseCrossVmEvent
 *     ExpQueryCrossVmEvent
 *     ExpReleaseCrossVmMutant
 *     ExpResetCrossVmEvent
 *     ExProcessCounterSetCallback
 *     ExProcessorCounterSetCallback
 *     ExpSetCrossVmEvent
 *     FsRtlAddDiskIOCounterInstance
 *     KiSynchCounterSetCallback
 *     KiSynchNumaCounterSetCallback
 *     LsaCallAuthenticationPackage
 *     LsaDeregisterLogonProcess
 *     LsaFreeReturnBuffer
 *     LsaLogonUser
 *     LsaLookupAuthenticationPackage
 *     LsaRegisterLogonProcess
 *     NtAcquireCrossVmMutant
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     PcwAddInstance
 *     PcwCloseInstance
 *     PcwCreateInstance
 *     PcwRegister
 *     PcwUnregister
 *     PspCallProcessNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspNetRateControlDispatch
 *     PspProcessQosChangeNotificationWorker
 *     PsSetProcessesWindowState
 *     PsSetProcessFaultInformation
 *     SepLogonSystemManagedAdmin
 *     sub_140906FE8
 *     VmCleanProcessAddressSpace
 * Callees:
 *     ExfReleaseRundownProtection
 */

void __fastcall ExReleaseExtensionTable(_EX_RUNDOWN_REF *a1)
{
  _EX_RUNDOWN_REF *v1; // rcx
  unsigned __int64 v2; // rtt

  v1 = a1 + 11;
  _m_prefetchw(v1);
  v2 = v1->Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v2 != _InterlockedCompareExchange64((volatile signed __int64 *)v1, v2 - 2, v2) )
  {
    ExfReleaseRundownProtection(v1);
  }
}
