/*
 * XREFs of ?s_SearchTypeAheadItemFromSearchTypeAheadResult@CSearchSuggestionsProvider@@CAJPEAUISearchTypeAheadResult@@PEAUSEARCH_TYPEAHEAD_ITEM@@@Z @ 0x1802DBAA0
 * Callers:
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1802DB988 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 * Callees:
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_SearchTypeAheadItemFromSearchTypeAheadResult(
        struct ISearchTypeAheadResult *a1,
        struct SEARCH_TYPEAHEAD_ITEM *a2)
{
  int v4; // esi

  memset_0(a2, 0, 0x40uLL);
  v4 = (*(__int64 (__fastcall **)(struct ISearchTypeAheadResult *, struct SEARCH_TYPEAHEAD_ITEM *))(*(_QWORD *)a1 + 96LL))(
         a1,
         a2);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(struct ISearchTypeAheadResult *, char *))(*(_QWORD *)a1 + 24LL))(a1, (char *)a2 + 16);
    if ( *(_DWORD *)a2 == 2 )
    {
      (*(void (__fastcall **)(struct ISearchTypeAheadResult *, char *))(*(_QWORD *)a1 + 32LL))(a1, (char *)a2 + 8);
      (*(void (__fastcall **)(struct ISearchTypeAheadResult *, char *))(*(_QWORD *)a1 + 40LL))(a1, (char *)a2 + 24);
      (*(void (__fastcall **)(struct ISearchTypeAheadResult *, char *))(*(_QWORD *)a1 + 56LL))(a1, (char *)a2 + 32);
      (*(void (__fastcall **)(struct ISearchTypeAheadResult *, char *))(*(_QWORD *)a1 + 112LL))(a1, (char *)a2 + 40);
    }
  }
  return (unsigned int)v4;
}
