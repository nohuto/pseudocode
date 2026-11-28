/*
 * XREFs of ?GetQueryId@@YAKPEBG@Z @ 0x180552C2C
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1805362D0 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180536CA0 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1805376A0 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180538E88 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180539084 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z @ 0x18053A0B4 (-s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18053AE40 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18053C0A8 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800FE218 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

int __fastcall GetQueryId(unsigned __int8 *a1)
{
  int result; // eax
  __int64 v2; // rdx

  result = 0;
  if ( a1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)&a1[2 * v2] );
    return CalculateZobelHash(a1, 2 * v2);
  }
  return result;
}
