/*
 * XREFs of NtfsIsTimeToConsolidateAllFileRecords @ 0x14026A34C
 * Callers:
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsTimeToConsolidateAllFileRecords(unsigned int a1, int a2)
{
  unsigned int v3; // eax

  if ( (dword_1400999B8 & 4) != 0 || a1 < (dword_140099DB4 << 18) / 0x64u )
    return 0;
  v3 = a1 - a2;
  if ( a1 < 0x39999 )
    return v3 >= 0x6666;
  return v3 >= 0x3333;
}
