/*
 * XREFs of ??$rotate@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@PEAU123@00@Z @ 0x180171B58
 * Callers:
 *     ??$_Buffered_rotate_unchecked@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggregateReport@details@tip2@@QEAU123@00_J101@Z @ 0x18016F8AC (--$_Buffered_rotate_unchecked@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAPEAUEnrichedAggr.c)
 * Callees:
 *     ??$reverse@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXQEAUEnrichedAggregateReport@details@tip2@@0@Z @ 0x180171B08 (--$reverse@PEAUEnrichedAggregateReport@details@tip2@@@std@@YAXQEAUEnrichedAggregateReport@detail.c)
 */

__int128 *__fastcall std::rotate<tip2::details::EnrichedAggregateReport *>(__int128 *a1, __int128 *a2, __int128 *a3)
{
  __int128 *v4; // r9
  __int128 *v5; // r11
  __int128 *v6; // r9
  __int128 *v7; // r10
  __int64 v8; // r9
  __int64 v9; // r11
  __int64 v10; // r10

  if ( a1 == a2 )
    return a3;
  if ( a2 == a3 )
    return a1;
  std::reverse<tip2::details::EnrichedAggregateReport *>(a1, a2);
  std::reverse<tip2::details::EnrichedAggregateReport *>(v5, v4);
  std::reverse<tip2::details::EnrichedAggregateReport *>(v7, v6);
  return (__int128 *)(v10 + 36 * ((v8 - v9) / 36));
}
