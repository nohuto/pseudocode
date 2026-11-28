/*
 * XREFs of ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z @ 0x1804B3C9C
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804B3EFC (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804B3FE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall KeyboardPaneResizer::FindSizerForPane(int a1, DirectUI::Element *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  int v8; // eax
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Element *v12; // rbx
  __int64 v13; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( !a1 || !a2 )
    return 0LL;
  v4 = a1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
      return 0LL;
    v5 = StrToID(L"DetailsContainer");
    Descendent = DirectUI::Element::FindDescendent(a2, v5);
    v7 = Descendent;
    if ( !Descendent )
      return 0LL;
    if ( !DirectUI::Element::GetVisible(Descendent) )
      return 0LL;
    DirectUI::Element::GetWidth(v7);
    if ( v8 <= 0 )
      return 0LL;
    v9 = L"DetailsContainerSizer";
  }
  else
  {
    v9 = L"PageSpaceControlSizer";
  }
  v10 = StrToID(v9);
  v11 = DirectUI::Element::FindDescendent(a2, v10);
  v12 = v11;
  if ( v11 )
  {
    v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v11 + 280LL))(v11);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v13 + 80LL))(
           v13,
           CDUISizerElement::Class) )
    {
      return v12;
    }
  }
  return 0LL;
}
