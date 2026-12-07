/*
 * XREFs of SdbReadWORDTag
 * Callers:
 *     InitOnceScanIndexes
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckAllAttributes
 *     SdbpCheckForMatch
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadWORDTag(__int64 a1, unsigned int a2, unsigned __int16 a3)
{
  int v6; // eax
  unsigned __int16 v7; // cx
  unsigned __int16 TagFromTagID; // ax
  unsigned __int16 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x3000 )
  {
    v6 = SdbpReadTagData(a1, a2, &v10, 2u);
    v7 = v10;
    if ( !v6 )
    {
      return a3;
    }
    return v7;
  }
  else
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadWORDTag",
      172LL,
      (__int64)"TagID 0x%X, Tag 0x%X not of the expected type",
      a2,
      TagFromTagID);
    return a3;
  }
}
