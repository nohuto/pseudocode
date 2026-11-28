/*
 * XREFs of ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180525D10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18052A6C0 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054266C (-GetQueryId@@YAKPEBG@Z.c)
 */

__int64 __fastcall CTypeAheadSearchHistoryProvider::GetSuggestionsTask(
        CTypeAheadSearchHistoryProvider *this,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct ITypeAheadProviderEventSink *a6,
        const struct _GUID *a7,
        void **a8)
{
  const unsigned __int16 *v9; // rbp
  const unsigned __int16 *v11; // r14
  const unsigned __int16 *v13; // r15
  unsigned int QueryId; // eax
  __int64 v15; // rcx

  v9 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  v11 = (const unsigned __int16 *)*((_QWORD *)this + 4);
  v13 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0q_EtwEventWriteTransfer(v15, (__int64)&TypeAhead_SearchHistoryResults_Start, QueryId);
  }
  return CSearchHistorySuggestionsTask::CreateInstance(v13, v11, v9, a2, a3, a4, a5, a6, a7, a8);
}
