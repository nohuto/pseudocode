/*
 * XREFs of PspSetNoChildProcessRestrictedPolicy
 * Callers:
 *     NtSetInformationProcess
 *     PspApplyMitigationOptions
 * Callees:
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SeTokenSetNoChildProcessRestricted
 */

void __fastcall PspSetNoChildProcessRestrictedPolicy(__int64 a1, int a2)
{
  void *v4; // rbx

  v4 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x79517350u);
  SeTokenSetNoChildProcessRestricted(v4, a2 == 2, a2 == 3);
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v4, 2035381072LL);
}
