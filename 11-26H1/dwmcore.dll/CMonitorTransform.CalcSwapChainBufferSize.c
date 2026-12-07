/*
 * XREFs of ?CalcSwapChainBufferSize@CMonitorTransform@@QEAA?AUD2D_SIZE_U@@AEBU2@PEBVCD3DDevice@@AEBVOverlayCaps@@@Z
 * Callers:
 *     ?ResizeSwapChainBuffers@CDDisplayRenderTarget@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?Get2DScaleDimensions@CMILMatrix@@QEBAXPEAM0@Z
 *     ?InferAffineMatrix@CMILMatrix@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?SupportedMPOAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?SupportedPanelFitterAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?UpdateSize@CMonitorTransform@@QEAAXAEBUD2D_SIZE_U@@@Z
 *     __security_check_cookie
 *     memset_0
 */

struct D2D_SIZE_U __fastcall CMonitorTransform::CalcSwapChainBufferSize(
        CMonitorTransform *this,
        struct D2D_SIZE_U *a2,
        const struct D2D_SIZE_U *a3,
        const struct OverlayCaps *a4,
        OverlayCaps *a5)
{
  double v5; // xmm2_8
  bool v6; // zf
  const struct OverlayCaps *v7; // r10
  struct D2D_SIZE_U v8; // rax
  UINT32 width; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // r8d
  int v17; // edx
  float v18; // xmm0_4
  int v19; // eax
  int v20; // ecx
  float v21; // xmm1_4
  int v22; // eax
  float v23; // xmm0_4
  __int64 v24; // r8
  float v25; // xmm0_4
  __int64 v26; // rdx
  int v27; // eax
  char IsEnabled; // al
  float *v29; // r8
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  float v34; // [rsp+20h] [rbp-91h] BYREF
  struct D2D_SIZE_U v35; // [rsp+28h] [rbp-89h] BYREF
  float v36; // [rsp+30h] [rbp-81h]
  float v37; // [rsp+34h] [rbp-7Dh]
  __int64 v38; // [rsp+38h] [rbp-79h] BYREF
  float v39; // [rsp+40h] [rbp-71h]
  float v40; // [rsp+44h] [rbp-6Dh]
  __int64 v41; // [rsp+48h] [rbp-69h] BYREF
  float v42; // [rsp+50h] [rbp-61h]
  float v43; // [rsp+54h] [rbp-5Dh]
  _BYTE v44[12]; // [rsp+60h] [rbp-51h] BYREF
  int v45; // [rsp+6Ch] [rbp-45h]
  int v46; // [rsp+70h] [rbp-41h]
  int v47; // [rsp+74h] [rbp-3Dh]
  int v48; // [rsp+78h] [rbp-39h]
  int v49; // [rsp+7Ch] [rbp-35h]
  int v50; // [rsp+80h] [rbp-31h]
  int v51; // [rsp+94h] [rbp-1Dh]
  int v52; // [rsp+A0h] [rbp-11h]

  v6 = *((_DWORD *)this + 24) == 2;
  v7 = a4;
  v8 = *a3;
  v35 = *a3;
  if ( v6 || *((_DWORD *)this + 24) == 4 )
  {
    width = v35.width;
    LOBYTE(a4) = 1;
    v8.width = v35.height;
  }
  else
  {
    width = v35.height;
    a4 = 0LL;
  }
  v13 = *((_DWORD *)this + 15);
  if ( *((_DWORD *)this + 14) <= v8.width && v13 <= width )
  {
    goto LABEL_27;
  }
  v14 = *((_DWORD *)v7 + 242);
  v15 = v14;
  v16 = *((_DWORD *)this + 12);
  if ( *((_DWORD *)this + 14) < v14 )
  {
    v15 = *((_DWORD *)this + 14);
  }
  *((_DWORD *)this + 18) = v15;
  if ( v13 < v14 )
  {
    v14 = v13;
  }
  v38 = 0LL;
  v17 = *((_DWORD *)this + 13);
  v18 = (float)v15;
  v19 = v14;
  *((_DWORD *)this + 19) = v14;
  v20 = *((_DWORD *)this + 10);
  v41 = 0LL;
  v21 = (float)v19;
  v22 = *((_DWORD *)this + 11);
  v52 = 0;
  v39 = v18;
  v40 = v21;
  *(float *)&v35.width = (float)v20;
  *(float *)&v35.height = (float)v22;
  v23 = (float)v16;
  v24 = (unsigned int)(v16 - v20);
  v36 = v23;
  v25 = (float)v17;
  v26 = (unsigned int)(v17 - v22);
  v27 = v26;
  if ( !(_BYTE)a4 )
  {
    v27 = v24;
    v24 = (unsigned int)v26;
  }
  v37 = v25;
  v42 = (float)v27;
  v43 = (float)(int)v24;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                v26,
                v24,
                (__int64)a4);
  v29 = (float *)&v35;
  if ( IsEnabled )
  {
    v29 = (float *)&v41;
  }
  CMILMatrix::InferAffineMatrix((__int64)v44, (float *)&v38, v29);
  v35.width = 0;
  v34 = 0.0;
  CMILMatrix::Get2DScaleDimensions((CMILMatrix *)v44, (float *)&v35, &v34);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           v30,
                           v31,
                           v32)
    && *(float *)&v35.width >= 1.0
    && v34 >= 1.0 )
  {
    goto LABEL_27;
  }
  v6 = *((_BYTE *)this + 381) == 0;
  *((float *)this + 94) = 1.0 / fminf(*(float *)&v35.width, v34);
  if ( v6 )
  {
    goto LABEL_26;
  }
  if ( *((_DWORD *)this + 24) != 1 )
  {
    goto LABEL_26;
  }
  if ( *((_BYTE *)a5 + 44) )
  {
    goto LABEL_26;
  }
  if ( *((_BYTE *)a5 + 48) )
  {
    goto LABEL_26;
  }
  if ( *((_BYTE *)this + 384) )
  {
    goto LABEL_26;
  }
  memset_0(v44, 0, 0x70uLL);
  v45 = *((_DWORD *)this + 18);
  v46 = *((_DWORD *)this + 19);
  v47 = *((_DWORD *)this + 10);
  v48 = *((_DWORD *)this + 11);
  v49 = *((_DWORD *)this + 12);
  v50 = *((_DWORD *)this + 13);
  v51 = 1;
  if ( !OverlayCaps::SupportedMPOAttributes(a5, (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)v44)
    && !OverlayCaps::SupportedPanelFitterAttributes(a5, (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)v44) )
  {
LABEL_26:
    *((_DWORD *)this + 93) = 2;
LABEL_27:
    CMonitorTransform::UpdateSize(this, a3, v5);
    *a2 = *a3;
    return (struct D2D_SIZE_U)a2;
  }
  *((_DWORD *)this + 93) = 3;
  CMonitorTransform::UpdateSize(this, (const struct D2D_SIZE_U *)this + 9, v5);
  CMILMatrix::InferAffineMatrix((__int64)this + 236, (float *)this + 2, (float *)&v38);
  *a2 = *(struct D2D_SIZE_U *)((char *)this + 72);
  return (struct D2D_SIZE_U)a2;
}
