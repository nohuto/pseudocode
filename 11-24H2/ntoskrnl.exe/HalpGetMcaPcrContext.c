/*
 * XREFs of HalpGetMcaPcrContext
 * Callers:
 *     HalpCmciInitializeErrorPacket
 *     HalpCmciInitProcessor
 *     HalpCmciPollProcessor
 *     HalpHvInitMcaPcrContext
 *     HalpMcaStuckErrorCheck
 *     HalpMceHandlerCore
 *     HalpMceInitializeErrorPacket
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpGetMcaPcrContext(__int64 a1)
{
  if ( (a1 & 0x100000000LL) == 0 )
  {
    return HalpMcaPcrContextData + 192LL * (unsigned int)a1;
  }
  LODWORD(a1) = a1 & 0x7FFFFFFF;
  return HalpHvVpMcaPcrContextData + 192LL * (unsigned int)guard_dispatch_icall_no_overrides(a1);
}
