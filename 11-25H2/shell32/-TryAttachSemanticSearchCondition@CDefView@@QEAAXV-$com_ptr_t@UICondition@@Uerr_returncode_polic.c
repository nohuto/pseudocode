/*
 * XREFs of ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1802F16AC
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ??0?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x180196950 (--0-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??$SemanticSearchSkippedShortQuery@AEB_KAEB_K@DefViewTelemetry@@SAXAEB_K0@Z @ 0x1802D8174 (--$SemanticSearchSkippedShortQuery@AEB_KAEB_K@DefViewTelemetry@@SAXAEB_K0@Z.c)
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DE274 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E7524 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F9C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::TryAttachSemanticSearchCondition(CDefView *this, __int64 *a2, winrt::impl *a3)
{
  CDefView *v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 *v8; // rax
  unsigned __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 SemanticMinLength; // [rsp+68h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl);
  v7 = -1LL;
  do
    ++v7;
  while ( *((_WORD *)a3 + v7) );
  v9[0] = v7;
  SemanticMinLength = CDefView::GetSemanticMinLength(v6, a3);
  if ( v7 >= SemanticMinLength )
  {
    v8 = wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
           (__int64 *)&SemanticMinLength,
           a2);
    CDefView::AttachSemanticSearchCondition(this, v8);
  }
  else
  {
    DefViewTelemetry::SemanticSearchSkippedShortQuery<unsigned __int64 const &,unsigned __int64 const &>(
      (__int64 *)v9,
      (__int64 *)&SemanticMinLength);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a2);
}
