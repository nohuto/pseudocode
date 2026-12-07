/*
 * XREFs of InitOnceScanIndexes
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     SdbFindFirstTag
 *     SdbFindNextTag
 *     SdbGetTagFromTagID
 *     SdbReadDWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall InitOnceScanIndexes(PRTL_RUN_ONCE RunOnce, _DWORD *Parameter, PVOID *Context)
{
  unsigned int v3; // esi
  char *v6; // r12
  unsigned int v7; // eax
  unsigned int v8; // ebp
  unsigned int i; // eax
  unsigned int v10; // r14d
  unsigned int FirstTag; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // edx
  __int64 v15; // rax

  v3 = 0;
  if ( !Parameter )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1206LL,
      (__int64)"PDB was not supplied for InitOnceScanIndexes");
    return 0LL;
  }
  if ( !Context )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1212LL,
      (__int64)"No return context was supplied for InitOnceScanIndexes");
    return 0LL;
  }
  v6 = (char *)(Parameter + 12);
  memset_0(Parameter + 12, 0, 0xA00uLL);
  v7 = Parameter[5];
  v8 = v7 > 0xC ? 0xC : 0;
  if ( v7 <= 0xC )
  {
    AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1227LL, (__int64)"Failed to get the child index from root");
  }
  else if ( (unsigned __int16)SdbGetTagFromTagID((__int64)Parameter, v8) == 30722 )
  {
    Parameter[659] = 0;
    for ( i = SdbFindFirstTag((__int64)Parameter, v8, 30723); ; i = SdbFindNextTag((__int64)Parameter, v8, v10) )
    {
      v10 = i;
      if ( !i )
      {
        *Context = v6;
        return 1;
      }
      if ( Parameter[659] == 64 )
      {
        break;
      }
      FirstTag = SdbFindFirstTag((__int64)Parameter, i, 14338);
      if ( !FirstTag )
      {
        AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1254LL, (__int64)"Index missing TAG_INDEX_TAG");
        return v3;
      }
      LOWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, FirstTag, 0);
      v12 = SdbFindFirstTag((__int64)Parameter, v10, 14339);
      if ( !v12 )
      {
        AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1263LL, (__int64)"Index missing TAG_INDEX_KEY");
        return v3;
      }
      HIWORD(Parameter[10 * Parameter[659] + 13]) = SdbReadWORDTag((__int64)Parameter, v12, 0);
      v13 = SdbFindFirstTag((__int64)Parameter, v10, 16406);
      if ( v13 )
      {
        Parameter[10 * Parameter[659] + 20] = SdbReadDWORDTag((__int64)Parameter, v13, 0);
      }
      else
      {
        Parameter[10 * Parameter[659] + 20] = 0;
      }
      v14 = SdbFindFirstTag((__int64)Parameter, v10, 38913);
      v15 = (unsigned int)Parameter[659];
      if ( !v14 )
      {
        LOWORD(Parameter[10 * v15 + 13]) = 0;
        AslLogCallPrintf(1LL, (__int64)"InitOnceScanIndexes", 1280LL, (__int64)"Index missing TAG_INDEX_BITS");
        return v3;
      }
      Parameter[10 * v15 + 12] = v14;
      ++Parameter[659];
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1247LL,
      (__int64)"Too many indexes in file: recompile and increase SDB_MAX_INDEXES");
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceScanIndexes",
      1232LL,
      (__int64)"Root child tag is not index tagid 0x%lx",
      v8);
  }
  return v3;
}
