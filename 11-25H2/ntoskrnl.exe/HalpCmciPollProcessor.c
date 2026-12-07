/*
 * XREFs of HalpCmciPollProcessor
 * Callers:
 *     HalpCmciDeferredRoutine
 *     HalpCmciInitProcessor
 * Callees:
 *     HalpCmciSetProcessorConfigAMD
 *     HalpCmcPollProcessor
 *     HalpGetCpuVendor
 *     HalpGetMcaPcrContext
 */

void __fastcall HalpCmciPollProcessor(unsigned __int64 a1, __int64 a2)
{
  char CpuVendor; // di
  __int64 McaPcrContext; // rax
  __int64 v5; // rdx

  CpuVendor = HalpGetCpuVendor(a1, a2);
  McaPcrContext = HalpGetMcaPcrContext(a1);
  LOBYTE(v5) = 1;
  HalpCmcPollProcessor(*(_WHEA_ERROR_PACKET_V2 **)(McaPcrContext + 16), v5, a1, McaPcrContext);
  if ( CpuVendor == 1 )
  {
    HalpCmciSetProcessorConfigAMD((__int64)HalpCmcErrorSource, 1, a1);
  }
}
