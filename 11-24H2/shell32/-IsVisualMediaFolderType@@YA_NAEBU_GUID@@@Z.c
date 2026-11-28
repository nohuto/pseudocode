/*
 * XREFs of ?IsVisualMediaFolderType@@YA_NAEBU_GUID@@@Z @ 0x1802E357C
 * Callers:
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802DA0E4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 * Callees:
 *     IsEqualGUID @ 0x1800482C0 (IsEqualGUID.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F2470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NW.c)
 */

char __fastcall IsVisualMediaFolderType(GUID *rguid2)
{
  const GUID **i; // r8
  __int64 v3; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl);
  for ( i = (const GUID **)off_180740E78; i != (const GUID **)&off_180740EA0; i = (const GUID **)(v3 + 8) )
  {
    if ( IsEqualGUID(*i, rguid2) )
      return 1;
  }
  return 0;
}
