/*
 * XREFs of SdbReadWORDTag
 * Callers:
 *     InitOnceScanIndexes
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadWORDTag(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax
  __int64 result; // rax
  bool v6; // zf
  unsigned __int16 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x3000 )
  {
    v6 = (unsigned int)SdbpReadTagData(a1, a2, &v7, 2u) == 0;
    result = 0LL;
    if ( !v6 )
    {
      return v7;
    }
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
    return 0LL;
  }
  return result;
}
