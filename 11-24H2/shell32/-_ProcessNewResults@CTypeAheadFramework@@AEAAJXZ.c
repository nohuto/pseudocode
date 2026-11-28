/*
 * XREFs of ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052876C
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1805270E0 (-OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z.c)
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180527390 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x1805275A0 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x180527800 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x1805288C8 (-_ShowFirstResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ @ 0x180528AC4 (-_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ.c)
 */

__int64 __fastcall CTypeAheadFramework::_ProcessNewResults(CTypeAheadFramework *this)
{
  unsigned int v1; // r11d
  CTypeAheadFramework *v2; // r10
  CTypeAheadFramework *v4; // r10

  v1 = 0;
  if ( !*((_DWORD *)this + 80) )
  {
    if ( !(unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) || *((_DWORD *)v4 + 81) != v1 )
      return v1;
LABEL_10:
    *((_DWORD *)v4 + 81) = 1;
    return (unsigned int)CTypeAheadFramework::_ShowFirstResultsBatch(v4);
  }
  if ( !*((_DWORD *)this + 81) )
  {
    if ( !(unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
      return v1;
    goto LABEL_10;
  }
  if ( !*((_DWORD *)this + 82) && (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
  {
    *((_DWORD *)v2 + 82) = 1;
    return (unsigned int)CTypeAheadFramework::_ShowSecondResultsBatch(v2);
  }
  return v1;
}
