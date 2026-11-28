/*
 * XREFs of InitJapaneseEraStruct @ 0x180053CBC
 * Callers:
 *     GetPtrCalDataArray @ 0x180053C60 (GetPtrCalDataArray.c)
 *     GetCalendarInfoWorker @ 0x18005E040 (GetCalendarInfoWorker.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x18010912C (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x180137B54 (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  void *v1; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v1 = (void *)BuildCalEraFromReg();
  if ( v1 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v1, 0LL) )
      FreeCalendarEraMem(v1);
    return 0LL;
  }
  return 1009LL;
}
