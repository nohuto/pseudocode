/*
 * XREFs of SdbpGetDatabaseRuntimePlatform
 * Callers:
 *     SdbpCheckRuntimePlatform
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGuestTargetPlatformFlagsToRuntimePlatformFlags
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetDatabaseRuntimePlatform(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int FirstTag; // eax
  unsigned int v4; // esi
  unsigned int v5; // eax
  unsigned int v7; // eax
  int DWORDTag; // eax

  v2 = 0;
  FirstTag = SdbFindFirstTag(a1, 0, 28673);
  v4 = FirstTag;
  if ( FirstTag )
  {
    if ( (*(_BYTE *)(a1 + 2608) & 2) != 0 || (v5 = SdbFindFirstTag(a1, FirstTag, 16417)) == 0 )
    {
      v7 = SdbFindFirstTag(a1, v4, 16419);
      if ( v7 )
      {
        DWORDTag = SdbReadDWORDTag(a1, v7, 0);
      }
      else
      {
        DWORDTag = 1;
      }
      return (unsigned int)SdbGuestTargetPlatformFlagsToRuntimePlatformFlags(DWORDTag);
    }
    else
    {
      return (unsigned int)SdbReadDWORDTag(a1, v5, 0);
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpGetDatabaseRuntimePlatform",
      784LL,
      (__int64)"Failed to get database tag, db is corrupt");
  }
  return v2;
}
