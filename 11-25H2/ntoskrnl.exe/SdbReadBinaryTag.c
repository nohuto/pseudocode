/*
 * XREFs of SdbReadBinaryTag
 * Callers:
 *     SdbGetDatabaseID
 *     SdbpGetExeEntryFlags
 *     SdbpGetMatchingTextAttributes
 *     SdbReadEntryInformation
 *     SdbReadGUIDTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadBinaryTag(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  unsigned __int16 TagFromTagID; // ax

  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x9000 )
  {
    if ( (unsigned int)SdbpReadTagData(a1, a2, a3, a4) )
    {
      return 1LL;
    }
    AslLogCallPrintf(1LL, (__int64)"SdbReadBinaryTag", 1010LL, (__int64)"Error reading buffer");
  }
  else
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadBinaryTag",
      1005LL,
      (__int64)"TagID 0x%08X, Tag %04X not BINARY type",
      a2,
      TagFromTagID);
  }
  return 0LL;
}
