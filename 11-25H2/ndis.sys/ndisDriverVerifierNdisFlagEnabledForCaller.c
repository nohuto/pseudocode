/*
 * XREFs of ?ndisDriverVerifierNdisFlagEnabledForCaller@@YA_NPEAX@Z
 * Callers:
 *     ndisPplIsUseAfterFreeVerifierEnabled
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 */

bool __fastcall ndisDriverVerifierNdisFlagEnabledForCaller(void *a1)
{
  return MmIsDriverVerifyingByAddress(a1) && ndisDriverVerifierNdisFlagEnabled();
}
