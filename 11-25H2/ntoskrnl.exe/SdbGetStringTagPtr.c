/*
 * XREFs of SdbGetStringTagPtr
 * Callers:
 *     KsepDbGetSdbString
 *     KsepDbReadKData
 *     KsepDbReadKFlag
 *     SdbMergeIsEntryUpdated
 *     SdbpCheckAllAttributes
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpCheckContainment
 *     SdbpCheckMatchingDevice
 *     SdbpCheckMatchingDir
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 *     SdbpCheckSdbCapability
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindFirstNamedTagHelper
 *     SdbpFindMatchingName
 *     SdbpFindNextIndexedWildCardTag
 *     SdbpFindNextNamedTagHelper
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMatchDeviceString
 *     SdbpMatchList
 *     SdbpMergeAreTagValuesEqual
 *     SdbpSearchDB
 *     SdbQueryDataExTagID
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
  __int16 v5; // ax
  int StringRef; // eax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = SdbGetTagFromTagID((__int64)a1, a2) & 0xF000;
    if ( v5 == (__int16)0x8000 )
    {
      return SdbpGetMappedTagData((__int64)a1, a2);
    }
    if ( v5 != 24576 )
    {
      return v2;
    }
    StringRef = SdbpReadStringRef((__int64)a1, a2);
    if ( StringRef )
    {
      return SdbpGetMappedStringFromTable(a1, StringRef);
    }
    AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 742LL, (__int64)"Error getting StringRef");
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetStringTagPtr", 722LL, (__int64)"Invalid pdb");
  }
  return 0LL;
}
