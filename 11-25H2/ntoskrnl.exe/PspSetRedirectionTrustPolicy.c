/*
 * XREFs of PspSetRedirectionTrustPolicy
 * Callers:
 *     NtSetInformationProcess
 *     PspApplyMitigationOptions
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeTokenSetRedirectionTrustPolicy
 */

void __fastcall PspSetRedirectionTrustPolicy(__int64 a1, int a2)
{
  void *v4; // rbx

  v4 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x79517350u);
  SeTokenSetRedirectionTrustPolicy(v4, a2 == 2);
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v4, 2035381072LL);
}
