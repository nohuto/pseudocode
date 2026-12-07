/*
 * XREFs of HalpSetIrtEntry
 * Callers:
 *     HalpInterruptUnmap
 * Callees:
 *     HalpIommuUpdateRemappingTableEntry
 */

void __fastcall HalpSetIrtEntry(__int64 a1, _DWORD *a2, __int64 a3)
{
  HalpIommuUpdateRemappingTableEntry(a1, *a2 & 0x3FFFFFFF, a3);
}
