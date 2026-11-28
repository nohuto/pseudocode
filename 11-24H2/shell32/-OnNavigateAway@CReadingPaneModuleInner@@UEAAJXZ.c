/*
 * XREFs of ?OnNavigateAway@CReadingPaneModuleInner@@UEAAJXZ @ 0x180356500
 * Callers:
 *     <none>
 * Callees:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x1801C0F98 (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 */

__int64 __fastcall CReadingPaneModuleInner::OnNavigateAway(CReadingPaneModuleInner *this)
{
  DirectUI::Element *v2; // rcx
  CReadingPaneModuleHost *v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    if ( *((_BYTE *)this + 152) )
    {
      v2 = (DirectUI::Element *)*((_QWORD *)this + 6);
      if ( v2 )
      {
        DirectUI::Element::RemoveListener(
          v2,
          (struct DirectUI::IElementListener *)(((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 232) >> 64)));
        *((_BYTE *)this + 152) = 0;
      }
    }
  }
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 4);
  if ( v3 )
    CReadingPaneModuleHost::NavigateAway(v3);
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
