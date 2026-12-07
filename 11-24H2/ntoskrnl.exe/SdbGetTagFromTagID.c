/*
 * XREFs of SdbGetTagFromTagID
 * Callers:
 *     InitOnceScanIndexes
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetBinaryTagData
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckPackageAttributes
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatcher
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetNextIndexedRecord
 *     SdbpGetNextTagId
 *     SdbpGetStringTableItemFromStringRef
 *     SdbpIsEntryIdAvailableInOtherDb
 *     SdbpMergeAreTagValuesEqual
 *     SdbpReadStringRef
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbGetTagFromTagID(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d

  if ( a2 >= 0xFFFFFFFE )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      839LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
  }
  else
  {
    v2 = *(_DWORD *)(a1 + 20);
    if ( v2 >= a2 + 2 )
    {
      return *(unsigned __int16 *)(a2 + *(_QWORD *)(a1 + 8));
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      844LL,
      (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
      a2,
      2,
      v2);
  }
  AslLogCallPrintf(1LL, (__int64)"SdbGetTagFromTagID", 3038LL, (__int64)"Error reading data");
  return 0LL;
}
