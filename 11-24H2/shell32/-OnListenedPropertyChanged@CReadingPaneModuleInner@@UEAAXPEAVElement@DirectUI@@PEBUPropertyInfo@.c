/*
 * XREFs of ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801EF760
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800C00E8 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     PositionTrustButtonRelativeToCoverSheet @ 0x1801EEE2C (PositionTrustButtonRelativeToCoverSheet.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EF8E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EF8E8.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x1801F2EC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 */

void __fastcall CReadingPaneModuleInner::OnListenedPropertyChanged(
        CReadingPaneModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rcx

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)this + 4) && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp) )
      {
        Descendent = (struct DirectUI::Element *)*((_QWORD *)this + 5);
        if ( !Descendent )
        {
          v9 = (DirectUI::Element *)*((_QWORD *)this + 3);
          if ( v9 )
          {
            v10 = StrToID(L"RPaneCoverSheet_ButtonHost");
            Descendent = DirectUI::Element::FindDescendent(v9, v10);
          }
          else
          {
            Descendent = 0LL;
          }
        }
        if ( (a2 == *((struct DirectUI::Element **)this + 3) || a2 == Descendent)
          && (!Descendent || DirectUI::Element::GetLayoutPos(Descendent) != -3) )
        {
          v11 = (DirectUI::Element *)*((_QWORD *)this + 3);
LABEL_18:
          PositionTrustButtonRelativeToCoverSheet(
            v11,
            *((DirectUI::Element **)this + 2),
            *((DirectUI::Element **)this + 4));
        }
      }
    }
    else if ( a2 == *((struct DirectUI::Element **)this + 3)
           && *((_QWORD *)this + 4)
           && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::SizeInLayoutProp) )
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 3);
      goto LABEL_18;
    }
  }
}
