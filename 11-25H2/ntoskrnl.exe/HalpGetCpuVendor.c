/*
 * XREFs of HalpGetCpuVendor
 * Callers:
 *     HaliWheaInitProcessorGenericSection
 *     HalpCmciHandler
 *     HalpCmciInitProcessor
 *     HalpCmciPollProcessor
 *     HalpCmciSetProcessorConfig
 *     HalpCmcPollProcessor
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpGetMcaMaxVendorSpecificSectionLength
 *     HalpGetMcaVendorSpecificSections
 *     HalpHvInitMcaStatusMsrCache
 *     HalpIsCmciImplemented
 *     HalpIsLmceSupported
 *     HalpMcaClearError
 *     HalpMcaPopulateErrorData
 *     HalpMcaProcessorBankConfig
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReadErrorUncorrected
 *     HalpMcaReportError
 *     HalpMcaSetFeatureFlags
 *     HalpWheaGetBankFromMciStatusIndex
 *     HalpWheaReadMsrAddress
 *     HalpWheaReadMsrMisc
 *     HalpWheaReadMsrStatus
 *     HalpWheaWriteMsrControl
 *     HalpWheaWriteMsrStatus
 * Callees:
 *     <none>
 */

unsigned __int8 HalpGetCpuVendor()
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int8 result; // al

  CurrentPrcb = KeGetCurrentPrcb();
  result = 0;
  if ( CurrentPrcb->CpuID )
  {
    return CurrentPrcb->CpuVendor;
  }
  return result;
}
