/*
 * XREFs of SdbGetTagDataSize
 * Callers:
 *     KsepDbReadKData
 *     SdbMergeIsEntryUpdated
 *     SdbpGetFirstIndexedRecord
 *     SdbpGetIndex
 *     SdbpGetMatchingTextAttributes
 *     SdbpGetNextIndexedRecord
 *     SdbpGetNextTagId
 *     SdbpGetRegistryMatchingAttributes
 *     SdbpMergeAreTagValuesEqual
 *     SdbpReadTagData
 *     SdbQueryDataExTagID
 * Callees:
 *     AslLogCallPrintf
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbGetTagFromTagID
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbGetTagDataSize(__int64 a1, unsigned int a2)
{
  unsigned __int16 TagFromTagID; // ax
  int v5; // ebp
  int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF

  TagFromTagID = SdbGetTagFromTagID(a1, a2);
  v5 = TagFromTagID;
  v6 = TagFromTagID & 0xF000;
  if ( !(unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    switch ( v6 )
    {
      case 4096:
        v7 = 0;
        break;
      case 8192:
        v7 = 1;
        break;
      case 12288:
        v7 = 2;
        break;
      default:
        if ( v6 != 0x4000 )
        {
          if ( v6 == 20480 )
          {
            v7 = 8;
            break;
          }
          if ( v6 != 24576 )
          {
            v9 = 0;
            if ( !(unsigned int)SdbpReadMappedData(a1, a2 + 2, &v9, 4u) )
            {
              AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 364LL, (__int64)"Error reading size data");
            }
            v7 = v9;
            break;
          }
        }
        v7 = 4;
        break;
    }
    if ( v7 + a2 >= v7 && v7 + a2 <= *(_DWORD *)(a1 + 20) )
    {
      return v7;
    }
    AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 375LL, (__int64)"Error reading size data");
    return 0x20000000;
  }
  switch ( v6 )
  {
    case 36864:
LABEL_3:
      v9 = 0;
      if ( (unsigned int)SdbpReadMappedData(a1, a2 + 2, &v9, 4u) )
      {
        v7 = v9;
      }
      else
      {
        v7 = 0x20000000;
        AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 311LL, (__int64)"Error reading size data [%x]", -1073741789);
      }
      goto LABEL_5;
    case 16384:
      goto LABEL_11;
    case 12288:
      v7 = 2;
      goto LABEL_5;
    case 24576:
LABEL_11:
      v7 = 4;
      goto LABEL_5;
    case 4096:
      v7 = 0;
LABEL_5:
      if ( v7 + a2 >= v7 && v7 + a2 <= *(_DWORD *)(a1 + 20) )
      {
        return v7;
      }
      AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 329LL, (__int64)"Error reading size data [%x]", -1073741675);
      return 0x20000000;
    case 8192:
      v7 = 1;
      goto LABEL_5;
    case 20480:
      v7 = 8;
      goto LABEL_5;
    case 28672:
    case 32768:
      goto LABEL_3;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbGetTagDataSize", 318LL, (__int64)"Invalid TAG_TYPE encountered TAG: [0x%x]", v5);
  return 0x20000000LL;
}
