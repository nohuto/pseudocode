/*
 * XREFs of SdbpReadTagData
 * Callers:
 *     SdbpReadStringRef
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbpGetTagHeadSize
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpReadTagData(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  unsigned int TagDataSize; // eax
  unsigned int v9; // ebx
  int TagHeadSize; // eax

  TagDataSize = SdbGetTagDataSize(a1, a2);
  v9 = TagDataSize;
  if ( TagDataSize > a4 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadTagData",
      439LL,
      (__int64)"Buffer too small. Avail: %d, Need: %d",
      a4,
      TagDataSize);
  }
  else
  {
    TagHeadSize = SdbpGetTagHeadSize(a1, a2);
    if ( (unsigned int)SdbpReadMappedData(a1, a2 + TagHeadSize, a3, v9) )
    {
      return 1LL;
    }
    AslLogCallPrintf(1LL, (__int64)"SdbpReadTagData", 446LL, (__int64)"Error reading tag data");
  }
  return 0LL;
}
