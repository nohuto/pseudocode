/*
 * XREFs of SdbpValidateAndApplyCompatFlags
 * Callers:
 *     SdbOpenDatabaseEx
 *     SdbpOpenDatabaseInMemory
 * Callees:
 *     AslLogCallPrintf
 *     Feature_4095108409__private_IsEnabledDeviceUsageNoInline
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbFindFirstTag
 *     SdbGetDatabaseID
 *     SdbpValidateRootTagSizes
 *     SdbpValidateSdbSizeWithRootTags
 */

__int64 __fastcall SdbpValidateAndApplyCompatFlags(__int64 a1, _DWORD *a2, char a3)
{
  unsigned int v4; // ebx
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // r8

  v4 = 0;
  if ( *a2 == 1 )
  {
    *(_DWORD *)(a1 + 2608) |= 1u;
    goto LABEL_7;
  }
  if ( *a2 == 2 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 2608) |= 2u;
    goto LABEL_8;
  }
  if ( *a2 != 3 && (a3 & 1) == 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpValidateAndApplyCompatFlags",
      939LL,
      (__int64)"MajorVersion mismatch, MajorVersion [0x%lx] Expected 0x%lx",
      *a2,
      3);
    return v4;
  }
LABEL_8:
  if ( (unsigned int)Feature_4095108409__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = SdbpValidateSdbSizeWithRootTags(a1);
    if ( v6 < 0 )
    {
      v7 = "SdbpValidateSdbSizeWithRootTags failed to validate SDB [%x]";
      v8 = 950LL;
LABEL_11:
      AslLogCallPrintf(1LL, (__int64)"SdbpValidateAndApplyCompatFlags", v8, (__int64)v7, v6);
      return v4;
    }
  }
  else if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = SdbpValidateRootTagSizes(a1);
    if ( v6 < 0 )
    {
      v7 = "SdbpValidateRootTagSizes failed to validate SDB [%x]";
      v8 = 960LL;
      goto LABEL_11;
    }
  }
  if ( (unsigned int)SdbGetDatabaseID(a1, (void *)(a1 + 28)) )
  {
    return 1;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpValidateAndApplyCompatFlags", 974LL, (__int64)"Failed to get the database ID");
  if ( (a3 & 8) == 0 && ((a3 & 4) == 0 || (unsigned int)SdbFindFirstTag(a1, 0, 28673)) )
  {
    return 1;
  }
  return v4;
}
