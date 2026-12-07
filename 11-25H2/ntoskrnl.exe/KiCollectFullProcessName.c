/*
 * XREFs of KiCollectFullProcessName
 * Callers:
 *     KiCollectTriageDumpDataBlocks
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     MmIsAddressValidEx
 */

void __fastcall KiCollectFullProcessName(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 1532) & 0x1000) == 0 && MmIsAddressValidEx(*(_QWORD *)(a1 + 848), 0LL) )
  {
    IoAddTriageDumpDataBlock(*(_QWORD *)(*(_QWORD *)(a1 + 848) + 8LL), (PVOID)**(unsigned __int16 **)(a1 + 848));
  }
}
