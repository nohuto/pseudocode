/*
 * XREFs of ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 * Callers:
 *     ?InputHostHiding@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CortanaDesktopExperienceView@@EEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnPearlRectChanged@CortanaDesktopExperienceView@@UEAAJXZ
 *     ?OnViewHidden@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewPropertiesChanging@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnViewUncloaking@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?OnWorkAreaChanged@CortanaDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??$Start@AEAHAEAH@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@SA?AV01@AEAH0@Z
 *     ??1CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ApplyCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJUtagRECT@@000_N1PEAUHMONITOR__@@@Z
 *     ?ComputeCortanaWindowRect@CortanaDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z
 *     ?EnsureInputHostManager@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetMonitorInformation@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z
 *     ?GetStartSize@CortanaDesktopExperienceView@@AEAAJPEAUSize@Foundation@Windows@@@Z
 *     ?GetViewWrapper@CortanaDesktopExperienceView@@AEAA?AV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsImmersiveSearchEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWideAtStartupEnabled@@YAEH@Z
 *     ?ResetCortanaWindowRegion@CortanaDesktopExperienceView@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?ShowBorder@CortanaDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CortanaDesktopExperienceView::PositionCortanaWindow(
        CortanaDesktopExperienceView *this,
        bool a2,
        bool a3)
{
  __m128 v4; // xmm2
  float v5; // xmm1_4
  HMONITOR v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int MonitorInformation; // eax
  HMONITOR v11; // r8
  LONG bottom; // rbx^4
  LONG top; // r13^4
  LONG v14; // r14d
  int v15; // eax
  CortanaFlightingHelpers *v16; // rcx
  HMONITOR v17; // r8
  bool v18; // r12
  struct tagRECT v19; // xmm6
  int v20; // eax
  char v21; // r15
  struct tagRECT v22; // xmm7
  double v23; // xmm1_8
  HMONITOR v24; // r8
  int v25; // eax
  int v26; // r9d
  int v27; // r8d
  int v28; // r10d
  int v29; // r9d
  bool v30; // r14
  HMONITOR v31; // r8
  int v32; // r14d
  int v33; // r12d
  HMONITOR v34; // r8
  int v35; // edx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  unsigned int DefaultCortanaWidthWithoutGutter; // eax
  HMONITOR v42; // r8
  int v43; // eax
  unsigned int v44; // eax
  HMONITOR v45; // r8
  int v46; // r13d
  HMONITOR v47; // r8
  int v48; // eax
  HMONITOR v49; // r8
  LONG v50; // r11d
  int v51; // ebx
  struct tagRECT *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  unsigned int v55; // eax
  int v56; // ecx
  __int64 *v57; // rbx
  __int64 v58; // rax
  int v59; // eax
  bool v61[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v62; // [rsp+4Ch] [rbp-BCh] BYREF
  int v63; // [rsp+50h] [rbp-B8h] BYREF
  int v64; // [rsp+54h] [rbp-B4h] BYREF
  int v65; // [rsp+58h] [rbp-B0h] BYREF
  int v66; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 *v67; // [rsp+60h] [rbp-A8h] BYREF
  struct tagRECT v68; // [rsp+68h] [rbp-A0h] BYREF
  RECT v69; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v70; // [rsp+88h] [rbp-80h] BYREF
  __int128 v71; // [rsp+98h] [rbp-70h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-60h]
  __int128 v73; // [rsp+B8h] [rbp-50h]
  __int128 v74; // [rsp+C8h] [rbp-40h]
  _OWORD v75[4]; // [rsp+D8h] [rbp-30h] BYREF
  tagRECT rcSrc2; // [rsp+118h] [rbp+10h] BYREF
  tagRECT rcDst; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v78; // [rsp+138h] [rbp+30h] BYREF
  RECT rc; // [rsp+148h] [rbp+40h] BYREF
  __int128 v80; // [rsp+158h] [rbp+50h] BYREF
  struct tagRECT v81; // [rsp+168h] [rbp+60h] BYREF
  RECT rcSrc1; // [rsp+178h] [rbp+70h] BYREF
  volatile signed __int32 *v83[42]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v61[3] = a3;
  v61[0] = a2;
  v64 = (int)*((float *)this + 53);
  v62 = (int)*((float *)this + 54);
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Start<int &,int &>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v83,
    &v64,
    &v62);
  *((_BYTE *)this + 240) = 0;
  v4 = (__m128)_mm_loadu_si128((const __m128i *)((char *)this + 196));
  rc.left = (int)v4.m128_f32[0];
  v5 = _mm_shuffle_ps(v4, v4, 85).m128_f32[0];
  rc.top = (int)v5;
  rc.right = (int)(float)(_mm_shuffle_ps(v4, v4, 170).m128_f32[0] + v4.m128_f32[0]);
  rc.bottom = (int)(float)(_mm_shuffle_ps(v4, v4, 255).m128_f32[0] + v5);
  v6 = MonitorFromRect(&rc, 0);
  if ( !v6 )
  {
    v7 = -2147418113;
    v8 = 2147549183LL;
    v9 = 2331LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)v8);
    goto LABEL_76;
  }
  v81 = 0LL;
  v78 = 0LL;
  v68 = 0LL;
  v63 = 0;
  v61[1] = 0;
  MonitorInformation = CortanaDesktopExperienceView::GetMonitorInformation(
                         this,
                         v6,
                         &v78,
                         &v81,
                         &v68,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v63,
                         &v61[1]);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v9 = 2337LL;
LABEL_5:
    v8 = (unsigned int)MonitorInformation;
    goto LABEL_6;
  }
  bottom = v78.bottom;
  top = v78.top;
  v14 = v78.right - v78.left;
  v15 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
          (ExperienceManagerUtils *)(unsigned int)(v78.right - v78.left),
          (ExperienceManagerUtils *)v6,
          v11);
  *((_BYTE *)this + 251) = IsWideAtStartupEnabled(v15) != 0;
  v61[2] = 0;
  v61[1] = 0;
  v18 = 0;
  v19 = v81;
  rcSrc2 = v81;
  v20 = *((_DWORD *)this + 35);
  v21 = 1;
  v22 = v68;
  if ( v20 == 3 )
  {
    rcSrc2 = v78;
LABEL_9:
    v18 = 1;
    goto LABEL_46;
  }
  if ( v20 == 4 )
  {
    rcSrc2.left = 0;
    if ( v14 <= bottom - top )
    {
      v23 = DOUBLE_1_0;
    }
    else
    {
      v23 = DOUBLE_0_5;
    }
    rcSrc2.right = (int)((double)v14 * v23);
    rcSrc2.top = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                   (ExperienceManagerUtils *)0x24,
                   (ExperienceManagerUtils *)v6,
                   v17);
    v25 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)0x55,
            (ExperienceManagerUtils *)v6,
            v24);
    rcSrc2.bottom = rcSrc2.top + v25;
    goto LABEL_9;
  }
  if ( v20 != 6 )
  {
    if ( v63 == -1 )
    {
      goto LABEL_46;
    }
    v61[1] = 1;
    *(_QWORD *)&v68.left = 0LL;
    MonitorInformation = CortanaDesktopExperienceView::GetStartSize(this, (struct Windows::Foundation::Size *)&v68);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v9 = 2391LL;
      goto LABEL_5;
    }
    v32 = (int)*(float *)&v68.top;
    v33 = ExperienceManagerUtils::ScaleByPerMonitorDPI(0LL, (ExperienceManagerUtils *)v6, v31);
    v62 = 0;
    v65 = 0;
    MonitorInformation = GetDpiForMonitor((__int64)v6, 0LL, (__int64)&v62, (__int64)&v65);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v9 = 2398LL;
      goto LABEL_5;
    }
    v35 = 0;
    v36 = *((_DWORD *)this + 35);
    if ( !v36 )
    {
      goto LABEL_32;
    }
    v37 = v36 - 1;
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        v39 = v38 - 1;
        if ( v39 )
        {
          v40 = v39 - 1;
          if ( v40 )
          {
            if ( (unsigned int)(v40 - 1) >= 2 )
            {
              v7 = -2147467259;
              goto LABEL_76;
            }
          }
        }
      }
      else
      {
        v35 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8)) - v33 - _mm_cvtsi128_si32((__m128i)v19);
        v32 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
      }
      goto LABEL_33;
    }
    DefaultCortanaWidthWithoutGutter = GetDefaultCortanaWidthWithoutGutter(&v78, v62);
    v43 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
            (ExperienceManagerUtils *)DefaultCortanaWidthWithoutGutter,
            (ExperienceManagerUtils *)v6,
            v42);
    v35 = v64;
    if ( v64 <= v43 )
    {
LABEL_32:
      v44 = GetDefaultCortanaWidthWithoutGutter(&v78, v62);
      v35 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)v44,
              (ExperienceManagerUtils *)v6,
              v45);
    }
LABEL_33:
    v46 = v35 + v33;
    if ( v32 <= ExperienceManagerUtils::ScaleByPerMonitorDPI(
                  (ExperienceManagerUtils *)0x1E0,
                  (ExperienceManagerUtils *)v6,
                  v34) )
    {
      v32 = ExperienceManagerUtils::ScaleByPerMonitorDPI(
              (ExperienceManagerUtils *)0x1E0,
              (ExperienceManagerUtils *)v6,
              v47);
    }
    v18 = *((_DWORD *)this + 35) == 1 && *((_DWORD *)this + 36) == 6 && v63 == 3;
    MonitorInformation = CortanaDesktopExperienceView::IsTraySearchBoxVisible(this, v6, &v61[2]);
    v7 = MonitorInformation;
    if ( MonitorInformation < 0 )
    {
      v9 = 2441LL;
      goto LABEL_5;
    }
    if ( v61[2] || v18 )
    {
      v18 = 1;
      v32 += _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 12)) - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v22, 4));
    }
    v69 = v22;
    rcSrc2 = *(tagRECT *)CortanaDesktopExperienceView::ComputeCortanaWindowRect(
                           (__int64)this,
                           (__int64)&v70,
                           v63,
                           v46,
                           v32,
                           &v69,
                           v18);
    goto LABEL_46;
  }
  if ( CortanaFlightingHelpers::IsImmersiveSearchEnabled(v16) )
  {
    v26 = _mm_cvtsi128_si32((__m128i)v19);
    v27 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 4));
    v28 = v26 + (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 8)) - v26) / 2;
    v29 = v27 + (_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v19, 12)) - v27) / 2;
    rcSrc2.left = v28 - v64 / 2;
    rcSrc2.top = v29 - v62 / 2;
    rcSrc2.right = v64 / 2 + v28;
    rcSrc2.bottom = v29 + v62 / 2;
    v30 = 0;
    goto LABEL_47;
  }
LABEL_46:
  v30 = v61[0];
LABEL_47:
  v80 = 0LL;
  v66 = 0;
  MonitorInformation = CortanaDesktopExperienceView::EnsureInputHostManager(this);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v9 = 2464LL;
    goto LABEL_5;
  }
  v48 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 16) + 40LL))(
          *((_QWORD *)this + 16),
          &v80,
          &v66);
  if ( v48 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2465LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v48);
  }
  ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v6, v49);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&v80)
    && Geometry::CRect::Intersects((Geometry::CRect *)&v80, &rcSrc2)
    && v78.bottom - HIDWORD(v80) <= v50 )
  {
    v51 = DWORD1(v80) - rcSrc2.bottom;
    OffsetRect(&rcSrc2, 0, DWORD1(v80) - rcSrc2.bottom);
    OffsetRect(&rc, 0, v51);
  }
  v52 = &v81;
  if ( v18 )
  {
    v52 = &v78;
  }
  rcSrc1 = *v52;
  rcDst = 0LL;
  IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
  if ( rcDst.top != rcSrc1.top || rcDst.bottom != rcSrc1.bottom )
  {
    v21 = 0;
  }
  *((_BYTE *)this + 240) = v21;
  if ( v30 )
  {
    if ( v61[1] )
    {
      v69 = rc;
      v81 = v22;
      v78 = *(struct tagRECT *)((char *)this + 148);
      v70 = rcDst;
      MonitorInformation = CortanaDesktopExperienceView::ApplyCortanaWindowRegion(
                             this,
                             &v70,
                             &v78,
                             &v81,
                             &v69,
                             v18,
                             *((_BYTE *)this + 136) == 0,
                             v6);
      v7 = MonitorInformation;
      if ( MonitorInformation < 0 )
      {
        v9 = 2510LL;
        goto LABEL_5;
      }
    }
    else
    {
      CortanaDesktopExperienceView::ResetCortanaWindowRegion(this, v53, v54);
    }
  }
  v55 = *((_DWORD *)this + 36);
  if ( v55 > 9 || (v56 = 582, !_bittest(&v56, v55)) || *((_BYTE *)this + 249) )
  {
    CortanaDesktopExperienceView::ShowBorder(this, 0LL);
  }
  if ( *((_BYTE *)this + 241) || v61[3] )
  {
    CortanaDesktopExperienceView::ShowBorder(this, &rcDst);
  }
  CortanaDesktopExperienceView::GetViewWrapper((__int64)this, (__int64 *)&v67);
  v57 = v67;
  if ( !v67 )
  {
    goto LABEL_75;
  }
  memset_0(&v71, 0, 0x40uLL);
  LODWORD(v71) = rcDst.right - rcDst.left;
  DWORD1(v71) = rcDst.bottom - rcDst.top;
  *(_QWORD *)&v72 = *(_QWORD *)&rcDst.left;
  LODWORD(v73) = 0;
  v58 = *v57;
  v75[0] = v71;
  v75[1] = v72;
  v75[2] = v73;
  v75[3] = v74;
  v59 = (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v58 + 448))(v57, v75);
  v7 = v59;
  if ( v59 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2544LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)v59);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
  }
  else
  {
LABEL_75:
    CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
      (CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)v83,
      rcDst.left,
      rcDst.top,
      rcDst.right,
      rcDst.bottom);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
    v7 = 0;
  }
LABEL_76:
  CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::~CortanaExperienceManager_PositionCortanaWindow(v83);
  return v7;
}
