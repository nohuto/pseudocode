/*
 * XREFs of MmGetResidentAvailablePages
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetResidentAvailablePages(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E30208 + a1) + 18752LL);
}
