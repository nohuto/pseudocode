/*
 * XREFs of SdbGetStringTagPtr
 * Callers:
 *     SdbpApphelpExeInfo
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCheckSdbCapability
 *     SdbpConvertResourcesToStrings
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchList
 *     SdbpReadApphelpDisplayCustom
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbpGetMappedStringFromTable
 *     SdbpGetMappedTagData
 *     SdbpReadStringRef
 */

__int64 __fastcall SdbGetStringTagPtr(_RTL_RUN_ONCE *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int16 v6; // ax
  int StringRef; // eax

  v2 = 0LL;
  if ( !a1 )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 722LL, (__int64)"Invalid pdb");
    return 0LL;
  }
  v6 = SdbGetTagFromTagID((__int64)a1, a2) & 0xF000;
  if ( v6 == (__int16)0x8000 )
  {
    return SdbpGetMappedTagData((__int64)a1, a2);
  }
  if ( v6 == 24576 )
  {
    StringRef = SdbpReadStringRef((__int64)a1, a2);
    if ( !StringRef )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 742LL, (__int64)"Error getting StringRef");
      return 0LL;
    }
    return SdbpGetMappedStringFromTable(a1, StringRef);
  }
  return v2;
}
