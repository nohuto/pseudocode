/*
 * XREFs of ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@SearchAppDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??$Start@AEAHAEAH@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@SA?AV01@AEAH0@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?CalculateLastActivatedTrayItemRect@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?ComputeCortanaWindowRect@SearchAppDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1_N@Z
 *     ?EnsureInputHostManager@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@SearchAppDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@SearchAppDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SearchAppDesktopExperienceView::PositionCortanaWindow(
        SearchAppDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  bool v3; // r13
  char v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  HMONITOR v10; // rbx
  int MonitorInformation; // esi
  HMONITOR v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  char v15; // r12
  struct tagRECT v16; // xmm6
  char v17; // r15
  struct tagRECT v18; // xmm7
  int v19; // esi
  HMONITOR v20; // r8
  int DpiForMonitor; // r14d
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  int v25; // r13d
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v27; // r8
  int v28; // eax
  unsigned int v29; // eax
  HMONITOR v30; // r8
  HMONITOR v31; // r8
  bool v32; // r12
  __int64 v33; // rcx
  int v34; // eax
  HMONITOR v35; // r8
  LONG v36; // r11d
  int v37; // ebx
  struct tagRECT *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  unsigned int v42; // eax
  int v43; // ecx
  __int64 *v44; // rbx
  __int64 v45; // rax
  int v46; // eax
  bool v48[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v49; // [rsp+4Ch] [rbp-BCh] BYREF
  int v50; // [rsp+50h] [rbp-B8h] BYREF
  int v51; // [rsp+54h] [rbp-B4h] BYREF
  int v52; // [rsp+58h] [rbp-B0h] BYREF
  int v53; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 *v54; // [rsp+60h] [rbp-A8h] BYREF
  struct tagRECT v55; // [rsp+68h] [rbp-A0h] BYREF
  RECT v56; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v57; // [rsp+88h] [rbp-80h] BYREF
  __int128 v58; // [rsp+98h] [rbp-70h] BYREF
  __int128 v59; // [rsp+A8h] [rbp-60h]
  __int128 v60; // [rsp+B8h] [rbp-50h]
  __int128 v61; // [rsp+C8h] [rbp-40h]
  _OWORD v62[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v63[16]; // [rsp+118h] [rbp+10h] BYREF
  tagRECT rcDst; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v65; // [rsp+138h] [rbp+30h] BYREF
  __int128 v66; // [rsp+148h] [rbp+40h] BYREF
  tagRECT rcSrc2; // [rsp+158h] [rbp+50h] BYREF
  RECT rc; // [rsp+168h] [rbp+60h] BYREF
  struct tagRECT v69; // [rsp+178h] [rbp+70h] BYREF
  RECT rcSrc1; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v71[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v48[3] = a3;
  v3 = a2;
  v48[2] = a2;
  v51 = (int)*((float *)this + 43);
  v49 = (int)*((float *)this + 44);
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Start<int &,int &>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v71,
    &v51,
    &v49);
  v5 = 0;
  *((_BYTE *)this + 198) = 0;
  rc = 0LL;
  v6 = SearchAppDesktopExperienceView::CalculateLastActivatedTrayItemRect(this, &rc);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = MonitorFromRect(&rc, 0);
    if ( !v10 )
    {
      v7 = -2147418113;
      v8 = 2147549183LL;
      v9 = 1799LL;
      goto LABEL_5;
    }
    v69 = 0LL;
    v65 = 0LL;
    v55 = 0LL;
    v50 = 0;
    v48[0] = 0;
    MonitorInformation = SearchAppDesktopExperienceView::GetMonitorInformation(
                           this,
                           v10,
                           &v65,
                           &v69,
                           &v55,
                           (enum EDGEUI_TRAYSTUCKPLACE *)&v50,
                           v48);
    if ( MonitorInformation < 0 )
    {
      v13 = 1805LL;
      goto LABEL_8;
    }
    v14 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
            (ExperienceManagerUtils *)(unsigned int)(v65.right - v65.left),
            (ExperienceManagerUtils *)v10,
            v12);
    *((_BYTE *)this + 204) = IsWideAtStartupEnabled(v14) != 0;
    v48[0] = 0;
    v15 = 0;
    v16 = v69;
    rcSrc2 = v69;
    v17 = 1;
    v18 = v55;
    if ( v50 == -1 )
    {
      goto LABEL_36;
    }
    *(_QWORD *)&v55.left = 0LL;
    MonitorInformation = SearchAppDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v55);
    if ( MonitorInformation < 0 )
    {
      v13 = 1820LL;
      goto LABEL_8;
    }
    v19 = (int)*(float *)&v55.top;
    v49 = 0;
    v52 = 0;
    DpiForMonitor = GetDpiForMonitor((__int64)v10, 0LL, (__int64)&v49, (__int64)&v52);
    if ( DpiForMonitor < 0 )
    {
      v22 = 1825LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)DpiForMonitor);
      v7 = DpiForMonitor;
      goto LABEL_66;
    }
    v23 = *((_DWORD *)this + 29);
    if ( !v23 )
    {
      goto LABEL_21;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 != 1 )
      {
        v7 = -2147467259;
        goto LABEL_66;
      }
      v25 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 8)) - _mm_cvtsi128_si32((__m128i)v16);
      v19 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v16, 4));
      goto LABEL_22;
    }
    DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v65, v49);
    v28 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
            (ExperienceManagerUtils *)v10,
            v27);
    v25 = v51;
    if ( v51 <= v28 )
    {
LABEL_21:
      v29 = GetDefaultCortanaWidthWithoutGutter(&v65, v49);
      v25 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)v29,
              (ExperienceManagerUtils *)v10,
              v30);
    }
LABEL_22:
    if ( v19 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                  (ExperienceManagerUtils *)0x1E0,
                  (ExperienceManagerUtils *)v10,
                  v20) )
    {
      v19 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)0x1E0,
              (ExperienceManagerUtils *)v10,
              v31);
    }
    v32 = *((_DWORD *)this + 29) == 1 && *((_DWORD *)this + 30) == 6 && v50 == 3;
    DpiForMonitor = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v10, v48);
    if ( DpiForMonitor < 0 )
    {
      v22 = 1859LL;
      goto LABEL_14;
    }
    if ( v48[0] || v32 )
    {
      v5 = 1;
      v33 = (unsigned int)(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 12))
                         - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v18, 4)));
      v19 += v33;
    }
    else
    {
      v5 = 0;
    }
    v56 = rc;
    v57 = v18;
    rcSrc2 = *(tagRECT *)SearchAppDesktopExperienceView::ComputeCortanaWindowRect(
                           v33,
                           (__int64)v63,
                           v50,
                           v25,
                           v19,
                           &v57,
                           &v56.left,
                           v5);
    v15 = 1;
    v3 = v48[2];
LABEL_36:
    v66 = 0LL;
    v53 = 0;
    MonitorInformation = SearchAppDesktopExperienceView::EnsureInputHostManager(this);
    if ( MonitorInformation >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 13) + 40LL))(
              *((_QWORD *)this + 13),
              &v66,
              &v53);
      MonitorInformation = 0;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1884LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
          (const char *)(unsigned int)v34);
      }
      ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v10, v35);
      if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v66)
        && Geometry::CRect::Intersects((Geometry::CRect *)&v66, &rcSrc2)
        && v65.bottom - HIDWORD(v66) <= v36 )
      {
        v37 = DWORD1(v66) - rcSrc2.bottom;
        OffsetRect(&rcSrc2, 0, DWORD1(v66) - rcSrc2.bottom);
        OffsetRect(&rc, 0, v37);
      }
      v38 = &v69;
      if ( v5 )
      {
        v38 = &v65;
      }
      rcSrc1 = *v38;
      rcDst = 0LL;
      IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
      if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
      {
        v17 = 0;
      }
      *((_BYTE *)this + 198) = v17;
      if ( v3 )
      {
        if ( v15 )
        {
          v57 = rc;
          v56 = v18;
          v69 = *(struct tagRECT *)((char *)this + 124);
          v65 = rcDst;
          v41 = SearchAppDesktopExperienceView::ApplyCortanaWindowRegion(
                  this,
                  &v65,
                  &v69,
                  &v56,
                  &v57,
                  v5,
                  *((_BYTE *)this + 112) == 0);
          v7 = v41;
          if ( v41 < 0 )
          {
            v8 = (unsigned int)v41;
            v9 = 1929LL;
            goto LABEL_5;
          }
        }
        else
        {
          SearchAppDesktopExperienceView::ResetCortanaWindowRegion(this, v39, v40);
        }
      }
      v42 = *((_DWORD *)this + 30);
      if ( v42 > 9 || (v43 = 582, !_bittest(&v43, v42)) || *((_BYTE *)this + 203) )
      {
        SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
      }
      if ( *((_BYTE *)this + 199) || v48[3] )
      {
        SearchAppDesktopExperienceView::ShowBorder(this, &rcDst);
      }
      SearchAppDesktopExperienceView::GetViewWrapper((__int64)this, (__int64 *)&v54);
      v44 = v54;
      if ( v54 )
      {
        memset_0(&v58, 0, 0x40uLL);
        LODWORD(v58) = rcDst.right - rcDst.left;
        DWORD1(v58) = rcDst.bottom - rcDst.top;
        *(_QWORD *)&v59 = *(_QWORD *)&rcDst.left;
        LODWORD(v60) = 0;
        v45 = *v44;
        v62[0] = v58;
        v62[1] = v59;
        v62[2] = v60;
        v62[3] = v61;
        v46 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v45 + 448))(v44, v62);
        v7 = v46;
        if ( v46 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1963LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
            (const char *)(unsigned int)v46);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          goto LABEL_66;
        }
      }
      CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
        (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v71,
        rcDst.left,
        rcDst.top,
        rcDst.right,
        rcDst.bottom);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
LABEL_65:
      v7 = MonitorInformation;
      goto LABEL_66;
    }
    v13 = 1883LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
      (const char *)(unsigned int)MonitorInformation);
    goto LABEL_65;
  }
  v8 = (unsigned int)v6;
  v9 = 1796LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)v8);
LABEL_66:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v71);
  return v7;
}
