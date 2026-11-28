/*
 * XREFs of NtOfsCloseAttribute @ 0x1402772F8
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x1400576D0 (EfsResetStreamTransition.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 */

_QWORD *__fastcall NtOfsCloseAttribute(int a1, __int64 a2)
{
  return NtfsDecrementCloseCounts(a1, a2, 0LL, 1, 0, 1, 0LL);
}
