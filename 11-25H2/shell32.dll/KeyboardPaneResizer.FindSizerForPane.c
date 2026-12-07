/*
 * XREFs of ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardPaneResizer::FindSizerForPane(int a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  const wchar_t *v8; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( !a1 || !a2 )
  {
    return 0LL;
  }
  v4 = a1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 0LL;
    }
    v5 = StrToID((__int64)L"DetailsContainer");
    Descendent = DirectUI::Element::FindDescendent(a2, v5);
    v7 = Descendent;
    if ( !Descendent
      || !(unsigned __int8)DirectUI::Element::GetVisible(Descendent)
      || (int)DirectUI::Element::GetWidth(v7) <= 0 )
    {
      return 0LL;
    }
    v8 = L"DetailsContainerSizer";
  }
  else
  {
    v8 = L"PageSpaceControlSizer";
  }
  v9 = StrToID((__int64)v8);
  v10 = DirectUI::Element::FindDescendent(a2, v9);
  v11 = v10;
  if ( v10 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 280LL))(v10);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v12 + 80LL))(
           v12,
           CDUISizerElement::Class) )
    {
      return v11;
    }
  }
  return 0LL;
}
