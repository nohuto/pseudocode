/*
 * XREFs of ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LogMonitorData@AEAUMonitorInfo@@@SearchBoxOnTaskbarSearchAppPositionerTelemetry@@SAXAEAUMonitorInfo@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56546130@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?AdjustAppRectForCenterAlignedTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEAAXPEAUtagRECT@@UMonitorInfo@@H@Z
 *     ?GetDefaultStartSearchAppPopupHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHW4EDGEUI_TRAYSTUCKPLACE@@UtagRECT@@H@Z
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 *     ?GetSearchBoxOnTaskbarAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@AEAA?AUSearchAppSizeAndBorderInfo@@AEBUMonitorInfo@@AEBUtagRECT@@_N@Z
 *     ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 *     ?IsSearchAvailableOnTaskbar@SearchBoxOnTaskbarSearchAppPositioner@@AEBA_NAEBUMonitorInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SearchBoxOnTaskbarSearchAppPositioner::GetAppRectAndClippingRegion(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const RECT *a4,
        int a5,
        char a6)
{
  char v10; // r15
  SearchBoxOnTaskbarSearchAppPositioner *v11; // rcx
  SearchBoxOnTaskbarSearchAppPositioner *v12; // rcx
  int v13; // ecx
  int v14; // edx
  int v15; // ebx
  int DefaultStartSearchAppPopupHeight; // eax
  int v17; // esi
  char IsEnabled; // al
  SearchBoxOnTaskbarSearchAppPositioner *v19; // rcx
  int v20; // ebx
  int DefaultStartSearchAppWidth; // eax
  int v22; // ebx
  LONG v23; // eax
  __int64 v24; // rcx
  int v25; // r9d
  unsigned int v26; // eax
  __int64 v27; // rdx
  LONG v28; // eax
  LONG v29; // eax
  int v30; // eax
  int v31; // ecx
  int v32; // ebx
  int v33; // esi
  int v34; // ebx
  __int128 v35; // xmm1
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  float v40[8]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v41[5]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-60h]
  RECT rcSrc2; // [rsp+B0h] [rbp-50h] BYREF
  RECT rcSrc1; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v46[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v47; // [rsp+100h] [rbp+0h]
  __int128 v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+120h] [rbp+20h]
  tagRECT v50; // [rsp+130h] [rbp+30h] BYREF
  __int128 v51; // [rsp+140h] [rbp+40h]
  __int128 v52; // [rsp+150h] [rbp+50h]
  __int128 v53; // [rsp+160h] [rbp+60h]
  int v54; // [rsp+170h] [rbp+70h]
  int v55; // [rsp+174h] [rbp+74h]
  __int64 v56; // [rsp+178h] [rbp+78h] BYREF
  __int128 v57; // [rsp+180h] [rbp+80h]
  tagRECT rcDst; // [rsp+190h] [rbp+90h] BYREF

  *(_QWORD *)v40 = a2;
  v55 = 0;
  memset_0(&v50, 0, 0x48uLL);
  v56 = 0LL;
  v57 = 0LL;
  (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), &v45, a3);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 16LL))(*(_QWORD *)(a1 + 8));
  SearchBoxOnTaskbarSearchAppPositionerTelemetry::LogMonitorData<MonitorInfo &>((__int64)&v45);
  if ( !a6
    && !a5
    && SearchBoxOnTaskbarSearchAppPositioner::IsSearchAvailableOnTaskbar(v11, (const struct MonitorInfo *)&v45) )
  {
    SearchBoxOnTaskbarSearchAppPositioner::GetSearchBoxOnTaskbarAppRectAndClippingRegion(
      v12,
      a2,
      (__int64)&v45,
      a4,
      v10);
    goto LABEL_56;
  }
  rcSrc2.left = v45;
  rcSrc2.top = DWORD1(v46[0]);
  rcSrc2.right = DWORD2(v45);
  rcSrc2.bottom = HIDWORD(v46[0]);
  MulDiv(642, SDWORD2(v47), 96);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_56546130>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56546130>::GetImpl'::`2'::impl) )
  {
    GetSearchSize(v40, v46, SDWORD2(v47));
    v13 = (int)v40[1];
    v14 = DWORD2(v47);
  }
  else
  {
    *(_OWORD *)v40 = v46[0];
    v15 = DWORD2(v47);
    DefaultStartSearchAppPopupHeight = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppPopupHeight(
                                         a1,
                                         SDWORD1(v47),
                                         (__int64)v40,
                                         SDWORD2(v47));
    v14 = v15;
    v13 = DefaultStartSearchAppPopupHeight;
  }
  v17 = MulDiv(v13, v14, 96);
  if ( DWORD1(v47) != -1 )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
    v20 = DWORD2(v47);
    if ( IsEnabled )
    {
      DefaultStartSearchAppWidth = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(
                                     v19,
                                     (const struct MonitorInfo *)&v45);
      v22 = MulDiv(DefaultStartSearchAppWidth, v20, 96);
      if ( v17 <= MulDiv(480, SDWORD2(v47), 96) )
      {
        v17 = MulDiv(480, SDWORD2(v47), 96);
      }
      if ( (DWORD1(v47) & 0xFFFFFFFD) == 0 )
      {
        rcSrc2.top = v48 - MulDiv(6, SDWORD2(v47), 96);
        if ( DWORD1(v47) )
        {
          v23 = DWORD2(v46[0]) - v22;
        }
        else
        {
          v23 = v46[0];
        }
        rcSrc2.left = v23;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8))
          && !HIDWORD(v48) )
        {
          rcSrc2.top = DWORD1(v45);
        }
        v25 = v17;
LABEL_38:
        v41[0] = v45;
        v41[1] = v46[0];
        v41[2] = v46[1];
        v41[3] = v47;
        v41[4] = v48;
        v42 = v49;
        SearchBoxOnTaskbarSearchAppPositioner::AdjustAppRectForCenterAlignedTaskbar(v24, &rcSrc2.left, v41, v25);
        rcSrc2.right = v22 + rcSrc2.left;
        rcSrc2.bottom = v17 + rcSrc2.top;
        goto LABEL_39;
      }
      v26 = MulDiv(12, SDWORD2(v47), 96);
      v27 = v26;
      if ( v10 )
      {
        rcSrc2.left = v26 + DWORD1(v48) - v22;
      }
      else
      {
        rcSrc2.left = HIDWORD(v47) - v26;
      }
      if ( DWORD1(v47) == 1 )
      {
        v28 = DWORD1(v46[0]);
        goto LABEL_26;
      }
    }
    else
    {
      v30 = SearchBoxOnTaskbarSearchAppPositioner::GetDefaultStartSearchAppWidth(v19, (const struct MonitorInfo *)&v45);
      v22 = MulDiv(v30, v20, 96);
      if ( v17 <= MulDiv(480, SDWORD2(v47), 96) )
      {
        v17 = MulDiv(480, SDWORD2(v47), 96);
      }
      v31 = MulDiv(12, SDWORD2(v47), 96);
      if ( v10 )
      {
        rcSrc2.left = DWORD1(v48) + v31 - v22;
      }
      else
      {
        rcSrc2.left = HIDWORD(v47) - v31;
      }
    }
    v28 = HIDWORD(v46[0]) - v17;
LABEL_26:
    rcSrc2.top = v28;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), v27)
      && !HIDWORD(v48) )
    {
      if ( v10 )
      {
        v29 = DWORD2(v45) - v22;
      }
      else
      {
        v29 = v45;
      }
      rcSrc2.left = v29;
    }
    v25 = v22;
    goto LABEL_38;
  }
LABEL_39:
  rcDst = 0LL;
  v32 = DWORD2(v48) + MulDiv(40, SDWORD2(v47), 96) - v48;
  if ( !IsRectEmpty(a4) && IntersectRect(&rcDst, a4, &rcSrc2) && HIDWORD(v45) - a4->bottom <= v32 )
  {
    OffsetRect(&rcSrc2, 0, a4->top - rcSrc2.bottom);
  }
  rcSrc1.left = v45;
  rcSrc1.top = DWORD1(v46[0]);
  rcSrc1.right = DWORD2(v45);
  rcSrc1.bottom = HIDWORD(v46[0]);
  v33 = MulDiv(0, SDWORD2(v47), 96);
  v34 = MulDiv(0, SDWORD2(v47), 96);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    goto LABEL_50;
  }
  if ( (DWORD1(v47) & 0xFFFFFFFD) != 0 )
  {
    if ( DWORD1(v47) == 1 )
    {
      rcSrc1.bottom -= v33;
LABEL_51:
      rcSrc1.left += v34;
      rcSrc1.right -= v34;
      goto LABEL_52;
    }
LABEL_50:
    rcSrc1.top += v33;
    goto LABEL_51;
  }
  rcSrc1.left = v46[0];
  rcSrc1.right = DWORD2(v46[0]);
  rcSrc1.top = v33 + DWORD1(v45);
  rcSrc1.bottom = HIDWORD(v45) - v33;
  if ( DWORD1(v47) )
  {
    rcSrc1.left = v34 + LODWORD(v46[0]);
  }
  else
  {
    rcSrc1.right = DWORD2(v46[0]) - v34;
  }
LABEL_52:
  IntersectRect(&v50, &rcSrc1, &rcSrc2);
  *(_QWORD *)&v51 = 0LL;
  DWORD2(v51) = v50.right - v50.left;
  HIDWORD(v51) = v50.bottom - v50.top;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0;
  if ( a5 == 1 )
  {
    v35 = 0LL;
    v51 = 0LL;
  }
  else
  {
    v35 = v51;
  }
  *(tagRECT *)a2 = v50;
  *(_OWORD *)(a2 + 16) = v35;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_OWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 64) = 0;
  v36 = *((_QWORD *)&v57 + 1);
  v37 = v57;
  v57 = 0uLL;
  v38 = v56;
  v56 = 0LL;
  *(_QWORD *)(a2 + 72) = v38;
  *(_QWORD *)(a2 + 80) = v37;
  *(_QWORD *)(a2 + 88) = v36;
LABEL_56:
  std::vector<Geometry::CRect>::_Tidy((__int64)&v56);
  return a2;
}
