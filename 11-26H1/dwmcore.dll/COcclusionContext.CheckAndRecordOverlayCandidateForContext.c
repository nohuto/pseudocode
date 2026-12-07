/*
 * XREFs of ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?AllowsOcclusion@CShape@@UEBA_NXZ
 *     ?CheckAndRecordOverlayCandidate@COverlayContext@@QEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@111AEBVCCornerRects@@AEBVCMILMatrix@@W4DXGI_MODE_ROTATION@@I_N@Z
 *     ?DeriveOverlayRotationParameters@COverlayContext@@QEAA_NAEBVCMILMatrix@@PEAW4DXGI_MODE_ROTATION@@PEAIPEA_N@Z
 *     ?GetCornerRects@COccluderClipStack@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCCornerRects@@@Z
 *     ?GetInverseDeviceTransform@COverlayContext@@QEBAAEBVCMILMatrix@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetVirtualModeClip@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Top@CBaseClipStack@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidateForContext(
        __int64 a1,
        COverlayContext *a2,
        const struct CVisual *a3,
        struct CCompositionSurfaceInfo *a4,
        struct ISwapChainRealization *a5,
        struct CMILMatrix *a6,
        CShape *a7)
{
  const struct CMILMatrix *v7; // rdi
  unsigned __int32 v8; // r15d
  struct CCompositionSurfaceInfo *v9; // rbx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(struct ISwapChainRealization *); // rax
  DXGI_MODE_ROTATION v14; // xmm0_4
  unsigned int v15; // xmm0_4
  float v16; // xmm0_4
  char v17; // si
  char v18; // di
  char v19; // bl
  unsigned __int8 v20; // al
  __int64 v21; // rcx
  __m128 *v22; // rdi
  _QWORD *v23; // rax
  int v24; // r9d
  __int64 v25; // rax
  __int64 (__fastcall *v26)(CShape *, struct D2D_RECT_F *, _QWORD); // rax
  signed __int32 v27; // eax
  float left; // xmm9_4
  float top; // xmm6_4
  float right; // xmm7_4
  float bottom; // xmm8_4
  __int64 v32; // rax
  FLOAT *TreeBounds; // rax
  FLOAT v34; // xmm0_4
  float v35; // xmm0_4
  void (__fastcall *v36)(struct ISwapChainRealization *, _BYTE *, __int64 *, struct D2D_RECT_F *); // rax
  float v37; // xmm1_4
  float v38; // xmm3_4
  float v39; // xmm2_4
  float v40; // xmm4_4
  float *VirtualModeClip; // rax
  const struct CMILMatrix *InverseDeviceTransform; // rax
  char v43; // al
  LONG v44; // ecx
  signed __int32 v45; // eax
  bool v47; // [rsp+78h] [rbp-90h] BYREF
  struct D2D_RECT_F v48; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v49; // [rsp+90h] [rbp-78h] BYREF
  DXGI_MODE_ROTATION v50; // [rsp+94h] [rbp-74h] BYREF
  const struct CVisual *v51; // [rsp+98h] [rbp-70h] BYREF
  float v52; // [rsp+A0h] [rbp-68h]
  float v53; // [rsp+A4h] [rbp-64h]
  _BYTE v54[64]; // [rsp+A8h] [rbp-60h] BYREF
  int v55; // [rsp+E8h] [rbp-20h]
  __m128 v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v57; // [rsp+138h] [rbp+30h]
  _BYTE v58[64]; // [rsp+148h] [rbp+40h] BYREF
  int v59; // [rsp+188h] [rbp+80h]
  struct D2D_RECT_F v60; // [rsp+198h] [rbp+90h] BYREF
  struct D2D_RECT_F v61; // [rsp+1A8h] [rbp+A0h] BYREF
  struct D2D_RECT_F v62; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v63[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v64[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v65[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v66; // [rsp+1F8h] [rbp+F0h]
  __int128 v67; // [rsp+208h] [rbp+100h]
  __int128 v68; // [rsp+218h] [rbp+110h]
  char v69; // [rsp+228h] [rbp+120h]

  v7 = a6;
  v8 = 0;
  v9 = a4;
  v11 = a1;
  *(_QWORD *)&v61.left = a4;
  v51 = a3;
  *(_QWORD *)&v48.left = a1;
  *(_QWORD *)&v60.left = a6;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v55 = 0;
    v12 = *((_QWORD *)a5 + 1);
    v62 = 0LL;
    (*(void (__fastcall **)(__int64, _BYTE *, struct D2D_RECT_F *))(v12 + 40))((__int64)a5 + 8, v54, &v62);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v13 = *(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 152LL);
      *(float *)&v14 = v62.bottom + 6291456.25;
      v50 = v14;
      *(float *)&v15 = v62.right + 6291456.25;
      v49 = v15;
      v16 = v62.top + 6291456.25;
      v52 = v16;
      v53 = v62.left + 6291456.25;
      v17 = v13(a5);
      v18 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 144LL))(a5);
      v19 = (*(__int64 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v9 + 112LL))(v9);
      v20 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 168LL))(a5);
      McTemplateU0xdddddddd_EventWriteTransfer(
        (unsigned int)((int)(LODWORD(v53) << 10) >> 11),
        (unsigned int)((int)(LODWORD(v52) << 10) >> 11),
        *(unsigned int *)(*(_QWORD *)&v61.left + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)&v61.left + 40LL)) << 32),
        v20,
        v19,
        v18,
        v17,
        (int)(LODWORD(v53) << 10) >> 11,
        (int)(LODWORD(v52) << 10) >> 11,
        (int)(v49 << 10) >> 11,
        v50 << 10 >> 11);
      v9 = *(struct CCompositionSurfaceInfo **)&v61.left;
      v7 = *(const struct CMILMatrix **)&v60.left;
      v11 = *(_QWORD *)&v48.left;
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CCompositionSurfaceInfo *))(*(_QWORD *)v9 + 184LL))(v9) )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, const struct CVisual **))(*((_QWORD *)a5 + 2) + 24LL))(
                        (__int64)a5 + 16,
                        &v51);
      v24 = 8;
      goto LABEL_75;
    }
  }
  else
  {
    v57 = 0;
    CMatrixStack::Top((CMatrixStack *)(v11 + 24), (struct CMILMatrix *)v56);
    v55 = 0;
    CMILMatrix::Multiply(v7, v56, (struct CMILMatrix *)v54);
    v21 = *((_QWORD *)a2 + 7);
    v59 = 0;
    v22 = (__m128 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 256LL))(v21) + 100);
    CMILMatrix::Multiply((const struct CMILMatrix *)v54, v22, (struct CMILMatrix *)v58);
    v47 = 1;
    v50 = DXGI_MODE_ROTATION_IDENTITY;
    v49 = 0;
    if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v58)
      && COverlayContext::DeriveOverlayRotationParameters(a2, (const struct CMILMatrix *)v58, &v50, &v49, &v47) )
    {
      if ( !a7 || CShape::AllowsOcclusion(a7) )
      {
        v48 = 0LL;
        CBaseClipStack::Top((__int64 *)(v11 + 120), &v48);
        if ( a7 )
        {
          v25 = *(_QWORD *)a7;
          v62 = 0LL;
          v26 = *(__int64 (__fastcall **)(CShape *, struct D2D_RECT_F *, _QWORD))(v25 + 48);
          v60 = 0LL;
          v27 = v26(a7, &v62, 0LL);
          v8 = v27;
          if ( v27 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x68u, 0LL);
            return v8;
          }
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)v56, &v62, &v60.left);
          left = v48.left;
          if ( v60.left > v48.left )
          {
            v48.left = v60.left;
            left = v60.left;
          }
          top = v48.top;
          if ( v60.top > v48.top )
          {
            v48.top = v60.top;
            top = v60.top;
          }
          right = v48.right;
          if ( v48.right > v60.right )
          {
            right = v60.right;
            v48.right = v60.right;
          }
          bottom = v48.bottom;
          if ( v48.bottom > v60.bottom )
          {
            bottom = v60.bottom;
            v48.bottom = v60.bottom;
          }
          if ( IsEmpty(&v48) )
          {
            bottom = 0.0;
            right = 0.0;
            top = 0.0;
            v48.bottom = 0.0;
            left = 0.0;
            v48.right = 0.0;
            v48.top = 0.0;
            v48.left = 0.0;
          }
        }
        else
        {
          bottom = v48.bottom;
          right = v48.right;
          top = v48.top;
          left = v48.left;
        }
        v32 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 7) + 256LL))(*((_QWORD *)a2 + 7));
        TreeBounds = (FLOAT *)CMonitorTransform::GetTreeBounds(v32);
        v34 = *TreeBounds;
        if ( *TreeBounds > left )
        {
          v48.left = *TreeBounds;
          left = v34;
        }
        v35 = TreeBounds[1];
        if ( v35 > top )
        {
          v48.top = TreeBounds[1];
          top = v35;
        }
        if ( right > TreeBounds[2] )
        {
          right = TreeBounds[2];
          v48.right = right;
        }
        if ( bottom > TreeBounds[3] )
        {
          bottom = TreeBounds[3];
          v48.bottom = bottom;
        }
        if ( !IsEmpty(&v48) )
        {
          v36 = *(void (__fastcall **)(struct ISwapChainRealization *, _BYTE *, __int64 *, struct D2D_RECT_F *))(*(_QWORD *)a5 + 232LL);
          *(_OWORD *)v64 = 0LL;
          v62 = 0LL;
          v36(a5, v54, v64, &v62);
          if ( v62.left > left )
          {
            v48.left = v62.left;
            left = v62.left;
          }
          v37 = v62.top;
          if ( v62.top > top )
          {
            v48.top = v62.top;
            top = v62.top;
          }
          v38 = v62.right;
          if ( right > v62.right )
          {
            v48.right = v62.right;
            right = v62.right;
          }
          v39 = v62.bottom;
          if ( bottom > v62.bottom )
          {
            v48.bottom = v62.bottom;
            bottom = v62.bottom;
          }
          if ( IsEmpty(&v48) )
          {
            bottom = 0.0;
            right = 0.0;
            top = 0.0;
            v48.bottom = 0.0;
            left = 0.0;
            v48.right = 0.0;
            v48.top = 0.0;
            v48.left = 0.0;
          }
          v61.left = v40;
          v61.top = v37;
          v61.right = v38;
          v61.bottom = v39;
          if ( left > v40 )
          {
            v61.left = left;
          }
          if ( top > v37 )
          {
            v61.top = top;
          }
          if ( v38 > right )
          {
            v61.right = right;
          }
          if ( v39 > bottom )
          {
            v61.bottom = bottom;
          }
          if ( IsEmpty(&v61) )
          {
            *(_QWORD *)&v61.right = 0LL;
            *(_QWORD *)&v61.left = 0LL;
          }
          else
          {
            *(_OWORD *)v63 = 0LL;
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)v22, &v62, (float *)v63);
            v60 = 0LL;
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)v22, &v48, &v60.left);
            VirtualModeClip = COverlayContext::GetVirtualModeClip((__int64)a2, &v48.left);
            if ( *VirtualModeClip > v60.left )
            {
              v60.left = *VirtualModeClip;
            }
            if ( VirtualModeClip[1] > v60.top )
            {
              v60.top = VirtualModeClip[1];
            }
            if ( v60.right > VirtualModeClip[2] )
            {
              v60.right = VirtualModeClip[2];
            }
            if ( v60.bottom > VirtualModeClip[3] )
            {
              v60.bottom = VirtualModeClip[3];
            }
            if ( !IsEmpty(&v60) )
            {
              InverseDeviceTransform = COverlayContext::GetInverseDeviceTransform(a2);
              v48 = 0LL;
              CMILMatrix::Transform2DBoundsHelper<0>((__int64)InverseDeviceTransform, &v60, &v48.left);
              v69 = 1;
              *(_OWORD *)v65 = 0LL;
              v66 = 0LL;
              v67 = 0LL;
              v68 = 0LL;
              COccluderClipStack::GetCornerRects(v11 + 144, (__int64)&v48, (__int64)v65);
              v43 = (*(__int64 (__fastcall **)(struct ISwapChainRealization *))(*(_QWORD *)a5 + 200LL))(a5);
              v44 = v49;
              if ( v43 )
              {
                v44 = v49 | 8;
              }
              v45 = COverlayContext::CheckAndRecordOverlayCandidate(
                      a2,
                      v51,
                      (__int64)&v61,
                      v9,
                      a5,
                      (float *)v64,
                      (float *)v63,
                      (__int64)&v60,
                      (__int128 *)v65,
                      (__int64)v56,
                      v50,
                      v44,
                      v47);
              v8 = v45;
              if ( v45 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xADu, 0LL);
              }
              return v8;
            }
            *(_QWORD *)&v60.right = 0LL;
            *(_QWORD *)&v60.left = 0LL;
          }
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, const struct CVisual **))(*((_QWORD *)a5 + 2) + 24LL))(
                            (__int64)a5 + 16,
                            &v51);
          v24 = 3;
          goto LABEL_75;
        }
      }
      else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
      {
        v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, const struct CVisual **))(*((_QWORD *)a5 + 2) + 24LL))(
                          (__int64)a5 + 16,
                          &v51);
        v24 = 2;
LABEL_75:
        McTemplateU0xq_EventWriteTransfer(
          *(unsigned int *)v23,
          &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
          *(unsigned int *)v23 | (unsigned __int64)((__int64)(int)HIDWORD(*v23) << 32),
          v24);
      }
    }
    else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, const struct CVisual **))(*((_QWORD *)a5 + 2) + 24LL))(
                        (__int64)a5 + 16,
                        &v51);
      v24 = 1;
      goto LABEL_75;
    }
  }
  return v8;
}
