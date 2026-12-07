/*
 * XREFs of KeFlushProcessTb
 * Callers:
 *     KeSwapDirectoryTableBase
 *     MiDeleteFinalPageTables
 *     MiDeleteProcessShadow
 *     MmOutSwapProcess
 * Callees:
 *     KiFlushAddressSpaceTb
 */

__int64 __fastcall KeFlushProcessTb(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)HvlEnlightenments;
  if ( (HvlEnlightenments & 1) != 0 )
  {
    return KiFlushAddressSpaceTb(a1 & 0xFFFFFFFFFFFFF000uLL, 0LL, 0, 0);
  }
  return result;
}
