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
 *     SdbpGetTagHeadSize
 */

__int64 __fastcall SdbpGetNextTagId(__int64 a1, unsigned int a2)
{
  int TagDataSize; // ebx
  int TagHeadSize; // eax

  TagDataSize = SdbGetTagDataSize(a1, a2);
  if ( TagDataSize == 0x20000000 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpGetNextTagId", 2856LL, (__int64)"Reading from unfinished tag");
    return *(unsigned int *)(a1 + 20);
  }
  TagHeadSize = SdbpGetTagHeadSize(a1, a2);
  if ( TagHeadSize )
  {
    if ( (*(_BYTE *)(a1 + 2608) & 1) == 0 )
    {
      TagDataSize = (TagDataSize + 1) & 0xFFFFFFFE;
    }
    return a2 + TagDataSize + TagHeadSize;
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
