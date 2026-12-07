/*
 * XREFs of crc32
 * Callers:
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAVGPT_ENTRY@@@Z
 *     ?ReadHeader@SC_GPT@@AEAAJKPEAVGPT_HEADER@@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ExpSingleStringCheck
 *     RtlComputeCrc32
 *     SmDecompressBuffer
 * Callees:
 *     crc32_z
 */

__int64 __fastcall crc32(unsigned int a1, const __m128i *a2, unsigned int a3)
{
  if ( a2 )
  {
    return crc32_z(a1, a2, a3);
  }
  else
  {
    return 0LL;
  }
}
