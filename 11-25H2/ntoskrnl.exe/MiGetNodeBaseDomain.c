/*
 * XREFs of MiGetNodeBaseDomain
 * Callers:
 *     MiInitializeZeroingDomains
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNodeBaseDomain(unsigned int a1)
{
  return *(unsigned int *)(*(_QWORD *)(384LL * a1 + qword_140E2DD78 + 376) + 12LL);
}
