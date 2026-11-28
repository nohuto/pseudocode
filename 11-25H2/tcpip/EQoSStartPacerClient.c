/*
 * XREFs of EQoSStartPacerClient @ 0x140289FC0
 * Callers:
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  qword_14022FF28 = 0LL;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  qword_14022FF38 = 0LL;
  qword_14022FF30 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  dword_14022FF40 = 1;
  KeInitializeSpinLock(&qword_14022FF48);
  dword_14022FF50 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &qword_14022FF28);
}
