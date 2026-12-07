/*
 * XREFs of PsReturnProcessPageFileQuota
 * Callers:
 *     MiChargeFullProcessCommitment
 *     MiReturnFullProcessCharges
 * Callees:
 *     PspReturnQuota
 */

signed __int64 __fastcall PsReturnProcessPageFileQuota(ULONG_PTR a1, ULONG_PTR a2)
{
  signed __int64 result; // rax

  if ( (PEPROCESS)a1 != PsInitialSystemProcess )
  {
    return PspReturnQuota(*(__int64 **)(a1 + 760), a1, 2, a2);
  }
  return result;
}
