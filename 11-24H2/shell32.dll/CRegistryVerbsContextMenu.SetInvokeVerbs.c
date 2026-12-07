/*
 * XREFs of ?SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetInvokeVerbs(
        CRegistryVerbsContextMenu *this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
  CRegistryVerbArray::SetInvokeVerbs((CRegistryVerbsContextMenu *)((char *)this + 72), a2, a3);
  return 0LL;
}
