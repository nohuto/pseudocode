/*
 * XREFs of ?IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z @ 0x1803AE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x18002A864 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1803AF498 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NW.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::IsVerbSupported(HDSA *this, const unsigned __int16 *a2, int *a3)
{
  BOOL v6; // ecx
  __int64 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54113335>::GetImpl'::`2'::impl);
  v6 = CRegistryVerbsContextMenu::_FindIndex(this - 8, a2) != -1;
  result = 0LL;
  *a3 = v6;
  return result;
}
