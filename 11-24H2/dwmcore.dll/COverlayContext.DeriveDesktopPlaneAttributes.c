/*
 * XREFs of ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsCandidateSupportedSingleton@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAVOverlayPlaneInfo@1@@Z
 *     ?TrimCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?CalcDesktopClip@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?CanFastDisableDesktopPlane@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?OverlaysEnabled@COverlayContext@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COverlayContext::DeriveDesktopPlaneAttributes(COverlayContext *this, _QWORD *a2, char a3)
{
  char v3; // bp
  bool CanFastDisableDesktopPlane; // bl
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  _BYTE *v12; // rax
  _BYTE *v13; // rsi
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  enum DXGI_COLOR_SPACE_TYPE v17; // ebx
  __int64 v18; // rax
  _DWORD *v19; // r15
  _OWORD *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int128 v23; // xmm0
  CMonitorTransform *MonitorTransform; // rax
  bool v25; // zf
  int v26; // ecx
  __int128 v28; // [rsp+20h] [rbp-48h] BYREF

  *((_BYTE *)this + 19089) = a3;
  v3 = 0;
  CanFastDisableDesktopPlane = COverlayContext::CanFastDisableDesktopPlane(this, a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v8,
                          v9)
    && CanFastDisableDesktopPlane
    && *((_BYTE *)this + 19566)
    && COverlayContext::OverlaysEnabled(this)
    && *((_BYTE *)this + 19089) )
  {
    v12 = (char *)this + 19088;
    v3 = 1;
    v13 = (char *)this + 19088;
  }
  else
  {
    v12 = (char *)this + 19088;
    v13 = (char *)this + 19088;
    if ( CanFastDisableDesktopPlane )
    {
      *v12 = 0;
      return (char)v12;
    }
  }
  *v12 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v10,
                          v11)
    && !a3
    || !*((_DWORD *)this + 16)
    || (v25 = !COverlayContext::OverlaysEnabled(this), v14 = 4, !v25) )
  {
    v14 = 0;
  }
  *((_DWORD *)this + 4744) = v14;
  *((_DWORD *)this + 4757) = 1;
  *((_DWORD *)this + 4758) = *a2 != 0LL;
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)this + 24LL))(*(_QWORD *)this, &v28);
  v16 = *(_QWORD *)this + 8LL;
  v17 = *(_DWORD *)(v15 + 8);
  *((_DWORD *)this + 4763) = v17;
  v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 24LL))(v16, &v28);
  v19 = (_DWORD *)((char *)this + 18980);
  *((_DWORD *)this + 4770) = ConvertSDRBoostToSDRWhiteLevel(*(float *)(v18 + 16), v17);
  v20 = (_OWORD *)((char *)this + 18996);
  *((_DWORD *)this + 4768) = 2;
  if ( *((_BYTE *)this + 19089) )
  {
    MonitorTransform = COverlayContext::GetMonitorTransform(this);
    CMonitorTransform::GetDesktopPlaneRects(
      MonitorTransform,
      (struct tagRECT *)((char *)this + 18980),
      (struct tagRECT *)((char *)this + 18996));
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 40LL))(
      *(_QWORD *)this + 8LL,
      &v28);
    *(_QWORD *)((char *)this + 18988) = v28;
    *v19 = 0;
    *((_DWORD *)this + 4746) = 0;
    *v20 = *(_OWORD *)v19;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v21,
                          v22)
    && v3 )
  {
    LODWORD(v12) = *(_DWORD *)v20;
    v26 = *((_DWORD *)this + 4750);
    *((_DWORD *)this + 4753) = *(_DWORD *)v20;
    *((_DWORD *)this + 4755) = (_DWORD)v12 + 1;
    *((_DWORD *)this + 4754) = v26;
    LOBYTE(v12) = v26 + 1;
    *((_DWORD *)this + 4756) = v26 + 1;
  }
  else
  {
    v28 = 0LL;
    LOBYTE(v12) = COverlayContext::CalcDesktopClip((__int64)this, (__int64)a2, &v28);
    if ( (_BYTE)v12 )
    {
      if ( *((_BYTE *)this + 19564) )
      {
        v23 = *v20;
      }
      else
      {
        v23 = v28;
      }
      *(_OWORD *)((char *)this + 19012) = v23;
    }
    else
    {
      *v13 = 0;
    }
  }
  return (char)v12;
}
