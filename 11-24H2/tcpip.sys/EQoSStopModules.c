/*
 * XREFs of EQoSStopModules
 * Callers:
 *     InetStopInspectModule
 * Callees:
 *     EQoSCleanupPolicyGlobals
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSHkeClientTerminate
 *     EQoSPrepareForShutdown
 *     EQoSStopPacerClient
 *     EQoSStopUnifiedProvider
 *     McGenEventUnregister_EtwUnregister
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rcx

  if ( qword_14022D8B8 )
  {
    CmUnregisterMachineHiveLoadedNotification();
    qword_14022D8B8 = 0LL;
  }
  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 'ySQE');
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v0);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
