/*
 * XREFs of CTypeAheadFramework_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTypeAheadFramework@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTypeAheadFramework@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTypeAheadFramework_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CTypeAheadFramework *v6; // rax
  CTypeAheadFramework *v7; // rax
  CTypeAheadFramework *v8; // rbx

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u);
  v5 = -2147024882;
  v6 = (CTypeAheadFramework *)operator new(0x1E0uLL);
  if ( v6 )
  {
    v7 = CTypeAheadFramework::CTypeAheadFramework(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18065A990, a2, a3);
      CTypeAheadFramework::Release(v8);
    }
  }
  return v5;
}
