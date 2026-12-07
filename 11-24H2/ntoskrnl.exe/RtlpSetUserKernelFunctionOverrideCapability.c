/*
 * XREFs of RtlpSetUserKernelFunctionOverrideCapability
 * Callers:
 *     RtlpInitFunctionOverrideCapabilities
 * Callees:
 *     RtlpSetFunctionOverrideCapability
 */

char __fastcall RtlpSetUserKernelFunctionOverrideCapability(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdx
  unsigned int v3; // r11d

  RtlpSetFunctionOverrideCapability(a1, a2, 0);
  return RtlpSetFunctionOverrideCapability(v3, v2, 1);
}
