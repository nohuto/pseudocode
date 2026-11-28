/*
 * XREFs of InitJapaneseEraStruct @ 0x180115A70
 * Callers:
 *     GetPtrCalDataArray @ 0x180080F70 (GetPtrCalDataArray.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 * Callees:
 *     BuildCalEraFromReg @ 0x18010BAFC (BuildCalEraFromReg.c)
 *     FreeCalendarEraMem @ 0x180140EBC (FreeCalendarEraMem.c)
 */

__int64 InitJapaneseEraStruct()
{
  _WORD *v1; // rax

  if ( gpapsJapaneseEraItems )
    return 0LL;
  v1 = BuildCalEraFromReg();
  if ( v1 )
  {
    if ( _InterlockedCompareExchange64(&gpapsJapaneseEraItems, (signed __int64)v1, 0LL) )
      FreeCalendarEraMem(v1);
    return 0LL;
  }
  return 1009LL;
}
