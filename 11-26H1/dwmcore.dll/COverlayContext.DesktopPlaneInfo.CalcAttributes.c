/*
 * XREFs of ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 * Callers:
 *     ?DowngradeDesktopPlaneScaling@COverlayContext@@QEAAXXZ
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?ConvertSDRBoostToSDRWhiteLevel@@YAIMW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 *     ?IsVirtualMode@CMonitorTransform@@QEBA_NXZ
 *     ?SupportedMPOAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?SupportedPanelFitterAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall COverlayContext::DesktopPlaneInfo::CalcAttributes(
        COverlayContext::DesktopPlaneInfo *this,
        const struct IOverlayMonitorTarget *a2,
        const struct OverlayCaps *a3,
        __int64 a4)
{
  char *v7; // r13
  __int128 *v8; // r14
  bool v9; // zf
  __int64 (__fastcall *v10)(char *, _BYTE *); // rax
  enum DXGI_COLOR_SPACE_TYPE v11; // ebx
  __int64 v12; // rax
  struct tagRECT *v13; // rbx
  __int64 v14; // r9
  enum DXGI_COLOR_SPACE_TYPE v15; // ebx
  __int64 v16; // rax
  struct tagRECT *v17; // rbx
  __int64 v18; // r9
  float *v19; // rcx
  float v20; // xmm2_4
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  char v23; // [rsp+20h] [rbp-79h]
  _BYTE v24[24]; // [rsp+28h] [rbp-71h] BYREF
  _BYTE v25[4]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v26; // [rsp+44h] [rbp-55h]
  __int128 v27; // [rsp+54h] [rbp-45h]
  int v28; // [rsp+74h] [rbp-25h]

  v23 = a4;
  v7 = (char *)a2 + 8;
  v8 = (__int128 *)((char *)this + 24);
  v9 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          (__int64)a3,
                          a4) == 0;
  v10 = *(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v7 + 40LL);
  if ( v9 )
  {
    *(_QWORD *)this = *(_QWORD *)v10(v7, v24);
    v15 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct IOverlayMonitorTarget *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                        a2,
                        v24)
                    + 8);
    *((_DWORD *)this + 14) = v15;
    v16 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v7 + 24LL))((char *)a2 + 8, v24);
    *((_DWORD *)this + 15) = ConvertSDRBoostToSDRWhiteLevel(*(float *)(v16 + 16), v15);
    *((_DWORD *)this + 16) = 0;
    v17 = (struct tagRECT *)(*(__int64 (__fastcall **)(const struct IOverlayMonitorTarget *))(*(_QWORD *)a2 + 256LL))(a2);
    CMonitorTransform::GetDesktopPlaneRects(
      v17,
      (struct tagRECT *)((char *)this + 8),
      (struct tagRECT *)((char *)this + 24),
      v18);
    if ( (v17[6].left == 1 || v17[6].left == 3)
      && CMonitorTransform::IsVirtualMode((CMonitorTransform *)v17)
      && !*((_BYTE *)a3 + 44)
      && !*((_BYTE *)a3 + 48) )
    {
      if ( v23 )
      {
        goto LABEL_22;
      }
      if ( CMILMatrix::IsTranslateAndScale<1>((__int64)&v17[6].top) )
      {
        if ( v19[10] == 1.0 && *v19 >= 1.0 )
        {
          v20 = v19[5];
          if ( v20 >= 1.0 && (*v19 != 1.0 || v20 != 1.0) )
          {
            goto LABEL_22;
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)this = *(_QWORD *)v10(v7, v24);
    v11 = *(_DWORD *)((*(__int64 (__fastcall **)(const struct IOverlayMonitorTarget *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                        a2,
                        v24)
                    + 8);
    *((_DWORD *)this + 14) = v11;
    v12 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v7 + 24LL))((char *)a2 + 8, v24);
    *((_DWORD *)this + 15) = ConvertSDRBoostToSDRWhiteLevel(*(float *)(v12 + 16), v11);
    *((_DWORD *)this + 16) = 0;
    v13 = (struct tagRECT *)(*(__int64 (__fastcall **)(const struct IOverlayMonitorTarget *))(*(_QWORD *)a2 + 256LL))(a2);
    CMonitorTransform::GetDesktopPlaneRects(
      v13,
      (struct tagRECT *)((char *)this + 8),
      (struct tagRECT *)((char *)this + 24),
      v14);
    if ( v13[23].top != 2
      && CMonitorTransform::IsVirtualMode((CMonitorTransform *)v13)
      && !*((_BYTE *)a3 + 44)
      && !*((_BYTE *)a3 + 48) )
    {
LABEL_22:
      memset_0(v25, 0, 0x70uLL);
      v21 = *(_OWORD *)((char *)this + 8);
      v22 = *v8;
      v28 = 1;
      v26 = v21;
      v27 = v22;
      if ( OverlayCaps::SupportedMPOAttributes(a3, (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)v25) )
      {
        *((_DWORD *)this + 16) = 1;
      }
      else if ( OverlayCaps::SupportedPanelFitterAttributes(a3, (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)v25) )
      {
        *((_DWORD *)this + 16) = 2;
      }
    }
  }
}
