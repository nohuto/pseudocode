/*
 * XREFs of SdbpGetExeEntryFlags
 * Callers:
 *     SdbpCheckForMatch
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetEntryFlags
 *     SdbReadBinaryTag
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpGetExeEntryFlags(__int64 a1, unsigned int a2, int *a3)
{
  unsigned int v4; // edi
  unsigned int FirstTag; // eax
  const char *v8; // r9
  __int64 v9; // r8
  int EntryFlags; // eax
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  v17 = 0LL;
  v16 = 0;
  FirstTag = SdbFindFirstTag(a1, a2, 36868);
  if ( !FirstTag )
  {
    v8 = "Failed to read TAG_EXE_ID for tiExe 0x%x";
    v9 = 719LL;
LABEL_3:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetExeEntryFlags", v9, (__int64)v8, a2);
    return v4;
  }
  if ( !(unsigned int)SdbReadBinaryTag(a1, FirstTag, &v17, 0x10u) )
  {
    v8 = "Failed to read the GUID for tiExe 0x%x";
    v9 = 724LL;
    goto LABEL_3;
  }
  EntryFlags = SdbGetEntryFlags((unsigned int *)&v17, &v16);
  v11 = EntryFlags != 0 ? v16 : 0;
  v12 = SdbFindFirstTag(a1, a2, 28685);
  if ( v12 )
  {
    v11 |= 0x1000u;
    v13 = SdbFindFirstTag(a1, v12, 16400);
    if ( v13 )
    {
      if ( (unsigned int)SdbReadDWORDTag(a1, v13, 0) == 2 )
      {
        v11 |= 0x2000u;
      }
    }
  }
  v14 = SdbFindFirstTag(a1, a2, 16434);
  if ( v14 )
  {
    v11 |= (unsigned int)SdbReadDWORDTag(a1, v14, 0) << 16;
  }
  *a3 = v11;
  return 1;
}
