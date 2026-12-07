/*
 * XREFs of ?GetQueryId@@YAKPEBG@Z
 * Callers:
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z
 *     ?s_OnTimer@CTypeAheadFramework@@CAJPEAUHWND__@@_K@Z
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z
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
    {
      ++v2;
    }
    while ( *(_WORD *)&a1[2 * v2] );
    return CalculateZobelHash(a1, 2 * v2);
  }
  return result;
}
