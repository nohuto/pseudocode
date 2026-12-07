/*
 * XREFs of ?IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::IsVerbSupported(HDSA *this, const unsigned __int16 *a2, int *a3)
{
  BOOL v6; // ecx
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
  v6 = CRegistryVerbsContextMenu::_FindIndex(this - 8, a2) != -1;
  result = 0LL;
  *a3 = v6;
  return result;
}
