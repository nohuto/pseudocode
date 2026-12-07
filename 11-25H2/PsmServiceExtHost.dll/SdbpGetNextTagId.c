/*
 * XREFs of SdbpGetNextTagId
 * Callers:
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbpGetNextIndexedRecord
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetTagHeadSize
 */

__int64 __fastcall SdbpGetNextTagId(__int64 a1, unsigned int a2)
{
  int TagHeadSize; // esi
  int TagDataSize; // eax

  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x7000 && (unsigned int)SdbGetTagDataSize(a1, a2) == 0x20000000 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetNextTagId", 3072LL, (__int64)"Reading from unfinished list");
    return *(unsigned int *)(a1 + 20);
  }
  TagHeadSize = SdbpGetTagHeadSize(a1, a2);
  if ( TagHeadSize )
  {
    TagDataSize = SdbGetTagDataSize(a1, a2);
    if ( (*(_BYTE *)(a1 + 2608) & 1) == 0 )
    {
      TagDataSize = (TagDataSize + 1) & 0xFFFFFFFE;
    }
    return a2 + TagHeadSize + TagDataSize;
  }
  else
  {
    if ( !(unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
    {
      return *(unsigned int *)(a1 + 20);
    }
    return 0x10000000LL;
  }
}
