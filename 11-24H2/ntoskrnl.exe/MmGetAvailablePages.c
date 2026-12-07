/*
 * XREFs of MmGetAvailablePages
 * Callers:
 *     ExpQueryNumaAvailableMemory
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetAvailablePages(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E30108 + a1) + 18688LL);
}
