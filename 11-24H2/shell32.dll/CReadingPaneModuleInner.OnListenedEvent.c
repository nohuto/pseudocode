/*
 * XREFs of ?OnListenedEvent@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CReadingPaneModuleInner::OnListenedEvent(
        CReadingPaneModuleInner *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    (*(void (__fastcall **)(char *, struct DirectUI::Event *))(*((_QWORD *)this - 32) + 104LL))((char *)this - 256, a3);
  }
}
