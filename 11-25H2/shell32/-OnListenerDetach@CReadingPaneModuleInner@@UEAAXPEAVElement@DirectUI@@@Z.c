/*
 * XREFs of ?OnListenerDetach@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1801EE920
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EE978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EE978.c)
 */

void __fastcall CReadingPaneModuleInner::OnListenerDetach(CReadingPaneModuleInner *this, struct DirectUI::Element *a2)
{
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    if ( a2 == *((struct DirectUI::Element **)this + 3) )
    {
      *((_QWORD *)this + 3) = 0LL;
      *((_BYTE *)this + 128) = 0;
    }
    if ( a2 == *((struct DirectUI::Element **)this + 4) )
      *((_QWORD *)this + 4) = 0LL;
    if ( a2 == *((struct DirectUI::Element **)this + 5) )
      *((_QWORD *)this + 5) = 0LL;
  }
}
