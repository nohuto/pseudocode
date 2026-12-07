/*
 * XREFs of SdbReadQWORDTag
 * Callers:
 *     KsepDbReadKData
 *     KsepDbReadKFlag
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchOsVersion
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadQWORDTag(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int16 TagFromTagID; // ax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x5000 )
  {
    v8 = SdbpReadTagData(a1, a2, &v10, 8u);
    v9 = v10;
    if ( !v8 )
    {
      return a3;
    }
    return v9;
  }
  else
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbReadQWORDTag",
      186LL,
      (__int64)"TagID 0x%X, Tag 0x%X not of the expected type",
      a2,
      TagFromTagID);
    return a3;
  }
}
