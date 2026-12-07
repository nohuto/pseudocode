/*
 * XREFs of MiGetNodeSystemInformation
 * Callers:
 *     MiCreatePerNodeZeroingConductor
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNodeSystemInformation(unsigned int a1)
{
  return *(_QWORD *)(384LL * a1 + qword_140E2DD78 + 376);
}
