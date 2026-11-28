/*
 * XREFs of EQoSStopModules @ 0x14025741C
 * Callers:
 *     InetStopInspectModule @ 0x140145E70 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x140143E94 (McGenEventUnregister_EtwUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14016CA2C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x140257850 (EQoSCleanupPolicyGlobals.c)
 *     EQoSPrepareForShutdown @ 0x1402578A8 (EQoSPrepareForShutdown.c)
 *     EQoSStopUnifiedProvider @ 0x140257BAC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x140257BEC (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x140257EEC (EQoSHkeClientTerminate.c)
 */

NTSTATUS EQoSStopModules()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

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
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
  PcwUnregister(PolicyCounterSet);
  EQoSPrepareForShutdown();
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop(v1, v0, v2);
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister_EtwUnregister(EQOS_EVENT_PROVIDER_Context);
}
