/*
 * XREFs of SdbpFindMatchingDWORD
 * Callers:
 *     SdbFindFirstDWORDIndexedTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbpGetNextIndexedRecord
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpFindMatchingDWORD(__int64 a1, unsigned int NextIndexedRecord, __int64 a3)
{
  unsigned int FirstTag; // eax
  int DWORDTag; // eax

  while ( NextIndexedRecord )
  {
    FirstTag = SdbFindFirstTag(a1, NextIndexedRecord, *(_WORD *)(a3 + 12));
    if ( !FirstTag )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpFindMatchingDWORD",
        714LL,
        (__int64)"The tag 0x%lx was not found under tag 0x%lx",
        NextIndexedRecord,
        *(unsigned __int16 *)(a3 + 12));
      return 0LL;
    }
    DWORDTag = SdbReadDWORDTag(a1, FirstTag, 0xFFFFFFFF);
    if ( DWORDTag == -1 )
    {
      return 0LL;
    }
    if ( DWORDTag == *(_DWORD *)(a3 + 32) )
    {
      break;
    }
    NextIndexedRecord = SdbpGetNextIndexedRecord(a1, *(_DWORD *)a3, a3);
  }
  return NextIndexedRecord;
}
