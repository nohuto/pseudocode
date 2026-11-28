/*
 * XREFs of GetStringFromArrayInPool @ 0x180083040
 * Callers:
 *     GetEraNameCountedString @ 0x180081160 (GetEraNameCountedString.c)
 *     GetCalendarInfoWorker @ 0x180084160 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
