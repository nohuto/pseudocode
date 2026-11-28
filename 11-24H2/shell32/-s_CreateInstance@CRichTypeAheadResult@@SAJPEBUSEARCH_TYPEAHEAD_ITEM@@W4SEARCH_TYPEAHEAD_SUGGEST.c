/*
 * XREFs of ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18052C758
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180527390 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CRichTypeAheadResult@@AEAA@XZ @ 0x18052C2AC (--0CRichTypeAheadResult@@AEAA@XZ.c)
 *     ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x18052C4E0 (-Release@CRichTypeAheadResult@@UEAAKXZ.c)
 *     ?_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@@Z @ 0x18052C528 (-_InitFromItem@CRichTypeAheadResult@@AEAAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTI.c)
 */

__int64 __fastcall CRichTypeAheadResult::s_CreateInstance(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  CRichTypeAheadResult *v6; // rax
  CRichTypeAheadResult *v7; // rax
  CRichTypeAheadResult *v8; // rdi
  int v9; // ebx

  v6 = (CRichTypeAheadResult *)operator new(0xA0uLL);
  if ( v6 && (v7 = CRichTypeAheadResult::CRichTypeAheadResult(v6), (v8 = v7) != 0LL) )
  {
    v9 = CRichTypeAheadResult::_InitFromItem((__int64)v7, a1);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &stru_180643350, &GUID_c05d5522_2fb0_46e4_b3a3_11be003a70dc, a4);
    CRichTypeAheadResult::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
