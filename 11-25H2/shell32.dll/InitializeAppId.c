/*
 * XREFs of ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z
 * Callers:
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CTypeAheadSearchHistoryProvider@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall InitializeAppId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx

  result = _AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, (char **)a5);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      result = _AllocString<CTCoAllocPolicy>(v11, v10, a3, (char **)a6);
    }
    if ( a1 )
    {
      if ( (int)result >= 0 )
      {
        return _AllocString<CTCoAllocPolicy>(v11, v10, a1, a4);
      }
    }
  }
  return result;
}
