/*
 * XREFs of ?_SetInstructionText@CBarrierPage@@AEAAXPEBG@Z
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix@@@details@wil@@QEAA_NXZ
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBarrierPage::_SetInstructionText(CBarrierPage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned int v6; // eax
  CBarrierPage *v7; // rcx

  v4 = StrToID((__int64)L"instruction");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::GetImpl'::`2'::impl) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorer_GB18030EllipsisFix>::GetImpl'::`2'::impl);
      DirectUI::Element::SetClass((__int64)Descendent, (__int64)L"bp_instruction_with_ellipsis");
    }
    v6 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 360LL))(this);
    CBarrierPage::_SetElementText(v7, Descendent, v6, a2);
  }
}
