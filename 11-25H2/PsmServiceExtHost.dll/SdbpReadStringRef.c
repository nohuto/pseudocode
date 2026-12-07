/*
 * XREFs of SdbpReadStringRef
 * Callers:
 *     SdbGetStringTagPtr
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpReadTagData
 */

__int64 __fastcall SdbpReadStringRef(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax
  unsigned int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( (SdbGetTagFromTagID(a1, a2) & 0xF000) != 0x6000 )
  {
    TagFromTagID = SdbGetTagFromTagID(a1, a2);
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadStringRef",
      634LL,
      (__int64)"TagID 0x%08X, Tag %04X not STRINGREF type",
      a2,
      TagFromTagID);
    return 0LL;
  }
  if ( !(unsigned int)SdbpReadTagData(a1, a2, &v6, 4u) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpReadStringRef", 639LL, (__int64)"Error reading data");
    return 0LL;
  }
  return v6;
}
