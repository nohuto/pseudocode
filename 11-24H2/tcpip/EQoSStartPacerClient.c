/*
 * XREFs of EQoSStartPacerClient @ 0x140289FC0
 * Callers:
 *     EQoSStartModules @ 0x140289B30 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  qword_140230028 = 0LL;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  qword_140230038 = 0LL;
  qword_140230030 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  dword_140230040 = 1;
  KeInitializeSpinLock(&qword_140230048);
  dword_140230050 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &qword_140230028);
}
