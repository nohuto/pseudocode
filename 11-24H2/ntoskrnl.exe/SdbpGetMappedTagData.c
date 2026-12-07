/*
 * XREFs of SdbpGetMappedTagData
 * Callers:
 *     KsepDbReadKData
 *     SdbGetBinaryTagData
 *     SdbGetStringTagPtr
 *     SdbMergeIsEntryUpdated
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetMappedStringFromTable
 *     SdbpGetNextIndexedRecord
 *     SdbpMergeAreTagValuesEqual
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     SdbpGetTagHeadSize
 */

__int64 __fastcall SdbpGetMappedTagData(__int64 a1, unsigned int a2)
{
  int TagHeadSize; // eax
  unsigned int v5; // ecx
  unsigned int v6; // eax
  __int64 v7; // rbx

  TagHeadSize = SdbpGetTagHeadSize(a1, a2);
  v5 = *(_DWORD *)(a1 + 20);
  v6 = a2 + TagHeadSize;
  if ( v6 >= v5 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetMappedData",
      873LL,
      (__int64)"Trying to read mapped data past the end of the database offset 0x%x size 0x%x",
      v6,
      v5);
    v7 = 0LL;
    goto LABEL_5;
  }
  v7 = *(_QWORD *)(a1 + 8) + v6;
  if ( !v7 )
  {
LABEL_5:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetMappedTagData", 550LL, (__int64)"Error getting ptr to tag data");
  }
  return v7;
}
