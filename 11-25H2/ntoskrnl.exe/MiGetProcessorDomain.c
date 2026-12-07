/*
 * XREFs of MiGetProcessorDomain
 * Callers:
 *     MiInitializeZeroingDomains
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetProcessorDomain(unsigned int a1)
{
  return *(unsigned int *)(*((_QWORD *)&KiProcessorBlock + a1) + 47412LL);
}
