/*
 * XREFs of ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804B3B80
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804B3EFC (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     IsNavigationTreeWindow @ 0x1804B3E5C (IsNavigationTreeWindow.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804B3FE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4R.c)
 *     wcscmp_0 @ 0x1805E6F90 (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall KeyboardPaneResizer::DetectFocusedPane(__int64 a1)
{
  HWND v2; // rdi
  HWND Focus; // rax
  HWND v4; // rbx
  _QWORD *KeyFocusedElement; // rbx
  __int64 v7; // rax
  const wchar_t *v8; // rdi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  v2 = *(HWND *)(a1 + 144);
  Focus = GetFocus();
  v4 = Focus;
  if ( !Focus )
  {
    if ( !*(_QWORD *)(a1 + 128) )
      return 0LL;
    KeyFocusedElement = (_QWORD *)DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( !KeyFocusedElement )
      return 0LL;
    while ( 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD *))(*KeyFocusedElement + 280LL))(KeyFocusedElement);
      if ( v7 )
      {
        v8 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
        if ( !wcscmp_0(v8, L"ProperTreeHost") )
          return 1LL;
        if ( !wcscmp_0(v8, L"DUIListView") )
          break;
      }
      KeyFocusedElement = (_QWORD *)KeyFocusedElement[10];
      if ( !KeyFocusedElement )
        return 0LL;
    }
    return 2LL;
  }
  if ( !(unsigned __int8)IsNavigationTreeWindow(Focus) )
  {
    if ( !v2 || v4 != v2 && !IsChild(v2, v4) )
      return 0LL;
    return 2LL;
  }
  return 1LL;
}
