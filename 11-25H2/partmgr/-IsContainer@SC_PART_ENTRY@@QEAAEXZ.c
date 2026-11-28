/*
 * XREFs of ?IsContainer@SC_PART_ENTRY@@QEAAEXZ @ 0x140005DE0
 * Callers:
 *     ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B434 (-PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ?PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14000B7CC (-PmUpdatePartitionsLegacyRemovable@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@.c)
 *     PmSetLegacyRemovableFlag @ 0x14000C2C4 (PmSetLegacyRemovableFlag.c)
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400105F8 (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall SC_PART_ENTRY::IsContainer(SC_PART_ENTRY *this)
{
  unsigned __int8 result; // al
  char v2; // cl

  result = 0;
  if ( !*(_DWORD *)this )
  {
    v2 = *((_BYTE *)this + 32);
    if ( v2 == 5 || v2 == 15 )
      return 1;
  }
  return result;
}
