/*
 * XREFs of ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     IsEqualGUID
 */

char __fastcall IsVisualMediaFolderType(struct _GUID *a1)
{
  GUID **i; // r8
  __int64 v3; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  for ( i = off_18075BE78; i != (GUID **)&off_18075BEA0; i = (GUID **)(v3 + 8) )
  {
    if ( IsEqualGUID(*i, a1) )
    {
      return 1;
    }
  }
  return 0;
}
