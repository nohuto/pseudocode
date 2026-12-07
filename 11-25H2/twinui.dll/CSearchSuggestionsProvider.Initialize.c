/*
 * XREFs of ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSearchSuggestionsProvider::Initialize(
        CSearchSuggestionsProvider *this,
        struct ISearchControlClient *a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((struct ISearchControlClient **)this + 16) != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct ISearchControlClient *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v7 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = a2;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  }
  return 0LL;
}
