/*
 * XREFs of ExpWnfDeleteNameInstanceCallback
 * Callers:
 *     ExpWnfFreeScopeInstance
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExpWnfDeleteNameInstance
 */

__int64 __fastcall ExpWnfDeleteNameInstanceCallback(__int64 a1, __int64 a2)
{
  _EX_RUNDOWN_REF *v2; // rbx

  v2 = (_EX_RUNDOWN_REF *)(a1 - 16);
  ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 - 16 + 8));
  return ExpWnfDeleteNameInstance(a2, v2, 0);
}
