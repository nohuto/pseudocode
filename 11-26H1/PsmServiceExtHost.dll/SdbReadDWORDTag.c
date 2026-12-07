/*
 * XREFs of SdbReadDWORDTag
 * Callers:
 *     InitOnceScanIndexes
 *     SdbpApphelpExeInfo
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckOSKind
 *     SdbpCheckRuntimePlatform
 *     SdbpFindMatchingDWORD
 *     SdbpGetDatabaseRuntimePlatform
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpReadApphelpDisplayResources
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbReadDWORDTag(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int16 TagFromTagID; // ax
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) == 0x4000 )
  {
    v8 = SdbpReadTagData(a1, a2, &v10, 4u);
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
      (__int64)"SdbReadDWORDTag",
      179LL,
      (__int64)"TagID 0x%X, Tag 0x%X not of the expected type",
      a2,
      TagFromTagID);
    return a3;
  }
}
