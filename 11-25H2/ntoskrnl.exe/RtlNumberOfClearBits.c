/*
 * XREFs of RtlNumberOfClearBits
 * Callers:
 *     PopGetRemainingHibernateRangeDataSize
 *     PopSaveHiberContext
 *     VfThunkApplyThunksCurrentSession
 *     ViThunkCreateSharedExportInformation
 *     ViThunkFindAllSharedExports
 * Callees:
 *     RtlNumberOfSetBits
 */

ULONG __stdcall RtlNumberOfClearBits(PRTL_BITMAP BitMapHeader)
{
  return BitMapHeader->SizeOfBitMap - RtlNumberOfSetBits(BitMapHeader);
}
