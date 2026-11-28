/*
 * XREFs of ??$s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke@V_lambda_a95fec8a84d9c093855208333b00377e_@@@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@AEBV_lambda_a95fec8a84d9c093855208333b00377e_@@@Z @ 0x1802DA800
 * Callers:
 *     ?AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z @ 0x1802DACD0 (-AppendSuggestions@CSearchSuggestionsProvider@@UEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800C0CE8 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAPEAUSEARCH_TYPEAHEAD_ITEM@@PEAI@Z @ 0x1802DB988 (-s_SearchTypeAheadItemArrayFromObjectArray@CSearchSuggestionsProvider@@CAJPEAUIObjectArray@@PEAP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::s_ConvertObjectArrayToSearchTypeAheadItemArrayAndInvoke<_lambda_a95fec8a84d9c093855208333b00377e_>(
        struct IObjectArray *a1,
        __int64 *a2)
{
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rsi
  char *v6; // rbx
  LPVOID *v7; // rbx
  _QWORD Parameter[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  char *v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0;
  v11 = 0LL;
  v3 = CSearchSuggestionsProvider::s_SearchTypeAheadItemArrayFromObjectArray(
         a1,
         (struct SEARCH_TYPEAHEAD_ITEM **)&v11,
         &v10);
  if ( v3 >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, *(_DWORD *)(*a2 + 84));
    v4 = *a2;
    v5 = v10;
    v6 = v11;
    v3 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(**(_QWORD **)(v4 + 152) + 32LL))(
           *(_QWORD *)(v4 + 152),
           v11,
           v10);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( (_DWORD)v5 )
    {
      v7 = (LPVOID *)(v6 + 8);
      do
      {
        CoTaskMemFree(v7[1]);
        CoTaskMemFree(*v7);
        CoTaskMemFree(v7[2]);
        CoTaskMemFree(v7[3]);
        CoTaskMemFree(v7[6]);
        v7 += 8;
        --v5;
      }
      while ( v5 );
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v11);
  return (unsigned int)v3;
}
