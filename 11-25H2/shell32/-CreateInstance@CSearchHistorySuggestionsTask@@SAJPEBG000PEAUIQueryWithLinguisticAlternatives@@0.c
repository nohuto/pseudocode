/*
 * XREFs of ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18053AC80
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1805362D0 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x18053A9C8 (--0CResultsTaskBase@@IEAA@XZ.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x18053B4E8 (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18053D8FC (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        struct ITypeAheadProviderEventSink *a8,
        const struct _GUID *a9,
        void **a10)
{
  LPVOID *v14; // rax
  LPVOID *v15; // r14
  int v16; // ebx

  v14 = (LPVOID *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    memset_0(v14, 0, 0xA0uLL);
    CResultsTaskBase::CResultsTaskBase((CResultsTaskBase *)v15);
    v15[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *v15 = &CSearchHistorySuggestionsTask::`vftable'{for `IRunnableTask'};
    v15[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v15[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v15[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v15[17] = 0LL;
    v15[18] = 0LL;
    v15[19] = 0LL;
    v16 = CResultsTaskBase::_Initialize((CResultsTaskBase *)v15, a4, a6, a5, a8, a7);
    if ( v16 >= 0 )
    {
      CoTaskMemFree(v15[19]);
      CoTaskMemFree(v15[18]);
      CoTaskMemFree(v15[17]);
      v16 = InitializeAppId(
              a1,
              a2,
              a3,
              (unsigned __int16 **)v15 + 17,
              (unsigned __int16 **)v15 + 18,
              (unsigned __int16 **)v15 + 19);
      if ( v16 >= 0 )
        v16 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v15)(v15, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v15 + 2))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
