/*
 * XREFs of PositionTrustButtonRelativeToCoverSheet
 * Callers:
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?ModuleHostWndProc@CReadingPaneModuleHost@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?OnListenedPropertyChanged@CReadingPaneModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
void __fastcall PositionTrustButtonRelativeToCoverSheet(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  unsigned __int16 v7; // ax
  __int64 Descendent; // rsi
  int *Extent; // r15
  __int64 v10; // rdi
  __int64 v11; // r12
  int v12; // ebx
  int v13; // r13d
  int v14; // ecx
  int v15; // edi
  unsigned int v16; // ebx
  int v17; // eax
  __int64 v18; // rbx
  __int64 Rect; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-40h]
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  v6 = 0;
  if ( !a1 )
  {
    return;
  }
  if ( !a2 )
  {
    return;
  }
  if ( !a3 )
  {
    return;
  }
  v7 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( !Descendent
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl)
    && (unsigned int)DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    return;
  }
  v27 = 0LL;
  Extent = (int *)DirectUI::Element::GetExtent(a1, (__int64)&v27);
  v26 = 0LL;
  v10 = DirectUI::Element::GetExtent(a2, (__int64)&v26);
  v25 = 0LL;
  v11 = DirectUI::Element::GetExtent(a3, (__int64)&v25);
  if ( Extent )
  {
    v6 = *Extent;
    LODWORD(Extent) = Extent[1];
  }
  if ( !v10 || (LODWORD(v10) = *(_DWORD *)(v10 + 4), (int)v10 <= 0) )
  {
    if ( DirectUI::Element::GetDesiredSize(a2) )
    {
      LODWORD(v10) = *(_DWORD *)(DirectUI::Element::GetDesiredSize(a2) + 4);
    }
  }
  if ( !v11 )
  {
    v12 = 0;
LABEL_17:
    if ( DirectUI::Element::GetDesiredSize(a3) )
    {
      v12 = *(_DWORD *)(DirectUI::Element::GetDesiredSize(a3) + 4);
    }
    goto LABEL_19;
  }
  v12 = *(_DWORD *)(v11 + 4);
  if ( v12 <= 0 )
  {
    goto LABEL_17;
  }
LABEL_19:
  if ( v6 <= 0 || (int)Extent <= 0 || (int)v10 <= 0 || v12 <= 0 )
  {
    v20 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      DirectUI::Value::Release(v20);
    }
    v21 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      DirectUI::Value::Release(v21);
    }
    v22 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      DirectUI::Value::Release(v22);
    }
  }
  else
  {
    v13 = v6 - 20;
    if ( v13 < 1 )
    {
      v13 = 1;
    }
    v14 = 0;
    if ( ((int)Extent - (int)v10) / 2 >= 0 )
    {
      v14 = ((int)Extent - (int)v10) / 2;
    }
    v15 = v14 + 8 + v10;
    v16 = v12 + 8;
    v17 = 0;
    if ( (int)((_DWORD)Extent - v16 - 40) >= 0 )
    {
      v17 = (_DWORD)Extent - v16 - 40;
    }
    if ( v15 > v17 || (int)(v16 + v15 + 40) > (int)Extent )
    {
      DirectUI::Element::SetLayoutPos(Descendent, 3LL);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::XProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::YProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::WidthProp);
      DirectUI::Element::RemoveLocalValue(Descendent, (__int64)DirectUI::Element::HeightProp);
      LODWORD(v23) = 0;
      Rect = DirectUI::Value::CreateRect(10LL, 10LL, 10LL, 40LL, v23);
      v24 = 0LL;
      CValuePtr::Release((CValuePtr *)&v24);
      v24 = Rect;
      DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::MarginProp, 1LL, Rect);
      CValuePtr::Release((CValuePtr *)&v24);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(Descendent, 4294967294LL);
      DirectUI::Element::SetX(Descendent, 10LL);
      DirectUI::Element::SetY(Descendent, (unsigned int)v15);
      DirectUI::Element::SetWidth(Descendent, (unsigned int)v13);
      DirectUI::Element::SetHeight(Descendent, v16);
      LODWORD(v23) = 0;
      v18 = DirectUI::Value::CreateRect(0LL, 0LL, 0LL, 0LL, v23);
      v24 = 0LL;
      CValuePtr::Release((CValuePtr *)&v24);
      v24 = v18;
      DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::MarginProp, 1LL, v18);
      CValuePtr::Release((CValuePtr *)&v24);
    }
    CValuePtr::Release((CValuePtr *)&v25);
    CValuePtr::Release((CValuePtr *)&v26);
    CValuePtr::Release((CValuePtr *)&v27);
  }
}
