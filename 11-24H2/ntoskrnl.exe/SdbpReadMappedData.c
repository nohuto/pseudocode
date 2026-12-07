/*
 * XREFs of SdbpReadMappedData
 * Callers:
 *     SdbGetTagDataSize
 *     SdbOpenDatabaseEx
 *     SdbpGetTagHeadSize
 *     SdbpOpenCompressedDatabase
 *     SdbpOpenDatabaseInMemory
 *     SdbpReadTagData
 *     SdbpValidateRootTagSizes
 *     SdbpValidateSdbSizeWithRootTags
 * Callees:
 *     AslLogCallPrintf
 *     memmove
 */

__int64 __fastcall SdbpReadMappedData(__int64 a1, unsigned int a2, void *a3, unsigned int a4)
{
  if ( a2 + a4 < a4 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      839LL,
      (__int64)"Offset and region size add up to cause an integer overflow or underflow");
  }
  else
  {
    if ( *(_DWORD *)(a1 + 20) >= a2 + a4 )
    {
      memmove(a3, (const void *)(*(_QWORD *)(a1 + 8) + a2), a4);
      return 1LL;
    }
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpReadMappedData",
      844LL,
      (__int64)"Attempt to read past the end of the database offset 0x%lx size 0x%lx (0x%lx)",
      a2,
      a4,
      *(_DWORD *)(a1 + 20));
  }
  return 0LL;
}
