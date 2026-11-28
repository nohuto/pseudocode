/*
 * XREFs of ?SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z @ 0x1803B6830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x1801ED488 (-SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801ED684 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801ED684.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetInvokeVerbs(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
  CRegistryVerbArray::SetInvokeVerbs((CRegistryVerbsContextMenu *)((char *)this + 72), a2, a3);
  return 0LL;
}
