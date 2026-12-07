/*
 * XREFs of KiIsAddressRangeValid
 * Callers:
 *     KeAddTriageDumpDataBlock
 *     KiCollectTriageDumpDataBlocks
 *     KiValidateTriageDumpDataArray
 *     PopInternalSaveStackToDumpFile
 * Callees:
 *     MmIsAddressValidEx
 */

char __fastcall KiIsAddressRangeValid(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rdi

  v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
  for ( i = ((unsigned __int64)(a1 & 0xFFF) + a2 + 4095) >> 12; i; --i )
  {
    if ( v2 < 0x10000 || !MmIsAddressValidEx(v2, 0LL) )
    {
      return 0;
    }
    v2 += 4096LL;
  }
  return 1;
}
