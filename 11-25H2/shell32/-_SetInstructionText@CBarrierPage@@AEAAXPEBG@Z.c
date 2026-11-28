/*
 * XREFs of ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z @ 0x18038ACB0
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x18038A440 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 * Callees:
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x18038AC38 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18038AD5C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix@@@details@wil@@QEAA_NXZ @ 0x18038ADC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030_ea_18038ADC0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBarrierPage::_SetInstructionText(CBarrierPage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned int v6; // eax
  CBarrierPage *v7; // rcx

  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::GetImpl'::`2'::impl) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::GetImpl'::`2'::impl);
      DirectUI::Element::SetClass(Descendent, L"bp_instruction_with_ellipsis");
    }
    v6 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 360LL))(this);
    CBarrierPage::_SetElementText(v7, Descendent, v6, a2);
  }
}
