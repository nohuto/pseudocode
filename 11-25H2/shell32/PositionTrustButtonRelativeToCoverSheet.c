/*
 * XREFs of PositionTrustButtonRelativeToCoverSheet @ 0x1801EDEBC
 * Callers:
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800E57B4 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A0B80 (-ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EE2BC (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1801EE7F0 (-OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x18035E02C (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE468 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ @ 0x1801F1CEC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonW.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall PositionTrustButtonRelativeToCoverSheet(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        DirectUI::Element *a3)
{
  int cx; // r13d
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rsi
  const struct tagSIZE *Extent; // r15
  const struct tagSIZE *v10; // rdi
  const struct tagSIZE *v11; // r12
  LONG cy; // ebx
  int v13; // r13d
  int v14; // ecx
  int v15; // edi
  int v16; // ebx
  int v17; // eax
  DirectUI::Value *v18; // rbx
  DirectUI::Value *Rect; // rbx
  DirectUI::Value *v20; // rcx
  DirectUI::Value *v21; // rcx
  DirectUI::Value *v22; // rcx
  DirectUI::Value *v23; // [rsp+30h] [rbp-30h] BYREF
  struct DirectUI::Value *v24; // [rsp+38h] [rbp-28h] BYREF
  struct DirectUI::Value *v25; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Value *v26; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  cx = 0;
  if ( !a1 )
    return;
  if ( !a2 )
    return;
  if ( !a3 )
    return;
  v7 = StrToID(L"RPaneCoverSheet_ButtonHost");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( !Descendent
    || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl)
    && DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    return;
  }
  v26 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v26);
  v25 = 0LL;
  v10 = DirectUI::Element::GetExtent(a2, &v25);
  v24 = 0LL;
  v11 = DirectUI::Element::GetExtent(a3, &v24);
  if ( Extent )
  {
    cx = Extent->cx;
    LODWORD(Extent) = Extent->cy;
  }
  if ( !v10 || (LODWORD(v10) = v10->cy, (int)v10 <= 0) )
  {
    if ( DirectUI::Element::GetDesiredSize(a2) )
      LODWORD(v10) = DirectUI::Element::GetDesiredSize(a2)->cy;
  }
  if ( !v11 )
  {
    cy = 0;
LABEL_17:
    if ( DirectUI::Element::GetDesiredSize(a3) )
      cy = DirectUI::Element::GetDesiredSize(a3)->cy;
    goto LABEL_19;
  }
  cy = v11->cy;
  if ( cy <= 0 )
    goto LABEL_17;
LABEL_19:
  if ( cx <= 0 || (int)Extent <= 0 || (int)v10 <= 0 || cy <= 0 )
  {
    v20 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      DirectUI::Value::Release(v20);
    }
    v21 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      DirectUI::Value::Release(v21);
    }
    v22 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      DirectUI::Value::Release(v22);
    }
  }
  else
  {
    v13 = cx - 20;
    if ( v13 < 1 )
      v13 = 1;
    v14 = 0;
    if ( ((int)Extent - (int)v10) / 2 >= 0 )
      v14 = ((int)Extent - (int)v10) / 2;
    v15 = v14 + 8 + (_DWORD)v10;
    v16 = cy + 8;
    v17 = 0;
    if ( (int)Extent - v16 - 40 >= 0 )
      v17 = (_DWORD)Extent - v16 - 40;
    if ( v15 > v17 || v16 + v15 + 40 > (int)Extent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 3);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::XProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::YProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
      Rect = (DirectUI::Value *)DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, 0);
      v23 = 0LL;
      CValuePtr::Release(&v23);
      v23 = Rect;
      DirectUI::Element::SetValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
        1,
        Rect);
      CValuePtr::Release(&v23);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(Descendent, -2);
      DirectUI::Element::SetX(Descendent, 10);
      DirectUI::Element::SetY(Descendent, v15);
      DirectUI::Element::SetWidth(Descendent, v13);
      DirectUI::Element::SetHeight(Descendent, v16);
      v18 = (DirectUI::Value *)DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, 0);
      v23 = 0LL;
      CValuePtr::Release(&v23);
      v23 = v18;
      DirectUI::Element::SetValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::MarginProp,
        1,
        v18);
      CValuePtr::Release(&v23);
    }
    CValuePtr::Release(&v24);
    CValuePtr::Release(&v25);
    CValuePtr::Release(&v26);
  }
}
