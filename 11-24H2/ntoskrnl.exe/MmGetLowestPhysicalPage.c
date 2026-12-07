/*
 * XREFs of MmGetLowestPhysicalPage
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetLowestPhysicalPage(unsigned __int16 a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E30108 + a1) + 18496LL);
}
