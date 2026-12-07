/*
 * XREFs of ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callers:
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?GetDeviceTarget@CDirectFlipInfo@@QEAAJPEAPEAVIDeviceTarget@@@Z
 *     ?GetOcclusionContext@CMonitorDirty@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetTransform@CMonitorTransform@@QEBAAEBVCMILMatrix@@_N@Z
 *     ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     ?IsDXGIColorSpaceHDR@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?Pop@CBaseClipStack@@QEAAXXZ
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?PresentNeeded@CDirectFlipInfo@@QEBA_NXZ
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     ?PushRenderTarget@CDrawingContext@@QEAAJPEAVIDeviceTarget@@@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?SetFullTightDirtyRegion@CMonitorDirty@@QEAAXXZ
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UseSuperSample@CLegacyRenderTarget@@UEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::RenderDirtyRegion(
        CLegacyRenderTarget *this,
        struct CDrawingContext *a2,
        struct CComposeTop *a3)
{
  __m128 v3; // xmm2
  DWORD v5; // r13d
  CDrawingContext *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r15
  struct CVisualTree *v10; // rbx
  char *v11; // r8
  CDrawingContext **v12; // xmm1_8
  CDirectFlipInfo *v13; // rcx
  __int64 (__fastcall *v14)(CLegacyRenderTarget *); // rax
  CDirectFlipInfo *v15; // rcx
  int v16; // ebx
  bool (__fastcall *v17)(CLegacyRenderTarget *); // rax
  CLegacyRenderTarget *v18; // rcx
  char v19; // al
  __int64 v20; // r8
  float *v21; // rbx
  float *v22; // r15
  float *v23; // rdi
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm0_4
  struct CVisualTree *v27; // rdx
  signed __int32 v28; // eax
  __int64 v29; // rax
  const struct CMILMatrix *(__fastcall *v30)(CLegacyRenderTarget *__hidden); // rax
  const struct CMILMatrix *Transform; // rax
  __int64 v32; // rcx
  char v33; // al
  __m128i v34; // xmm3
  __m128i v35; // xmm6
  __m128i v36; // xmm7
  __m128i v37; // xmm8
  int v38; // ecx
  __m128 v39; // xmm2
  __m128 v40; // xmm2
  int v41; // ecx
  __m128 v42; // xmm2
  __m128 v43; // xmm2
  int v44; // ecx
  __m128 v45; // xmm2
  __m128 v46; // xmm2
  int v47; // ecx
  __m128 v48; // xmm2
  __int64 v49; // rcx
  __int64 v50; // rax
  int v52; // eax
  float v53; // xmm1_4
  signed __int32 v54; // eax
  float *v55; // rcx
  float v56; // xmm0_4
  __m128i v57; // xmm0
  __m128i v58; // xmm0
  int v59; // xmm0_4
  float v60; // xmm1_4
  int v61; // xmm0_4
  float v62; // xmm1_4
  signed __int32 v63; // eax
  __m128 v64; // rt1
  int v65; // ebx
  int v66; // ebx
  int v67; // ebx
  CDirectFlipInfo *v68; // r13
  CVisual *v69; // rdi
  int v70; // ebx
  const struct CVisualTree *v71; // rax
  int v72; // eax
  signed __int32 DeviceTarget; // eax
  signed __int32 v74; // eax
  __int64 v75; // r8
  __int64 v76; // rax
  char v77; // [rsp+40h] [rbp-C0h]
  char v78; // [rsp+41h] [rbp-BFh]
  int v79; // [rsp+48h] [rbp-B8h] BYREF
  int v80; // [rsp+50h] [rbp-B0h] BYREF
  CDrawingContext *v81; // [rsp+58h] [rbp-A8h]
  int v82; // [rsp+60h] [rbp-A0h] BYREF
  float v83; // [rsp+68h] [rbp-98h] BYREF
  int v84; // [rsp+70h] [rbp-90h] BYREF
  float v85; // [rsp+78h] [rbp-88h] BYREF
  COcclusionContext *OcclusionContext; // [rsp+80h] [rbp-80h]
  CDrawingContext *v87; // [rsp+88h] [rbp-78h] BYREF
  __int128 v88; // [rsp+90h] [rbp-70h]
  struct IDeviceTarget *v89[2]; // [rsp+A0h] [rbp-60h] BYREF
  __m128 v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+C0h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v92; // [rsp+D0h] [rbp-30h] BYREF
  CDrawingContext **v93; // [rsp+E0h] [rbp-20h]
  __int64 v94; // [rsp+E8h] [rbp-18h]
  _EVENT_DATA_DESCRIPTOR v95; // [rsp+F0h] [rbp-10h] BYREF
  struct IDeviceTarget **v96; // [rsp+100h] [rbp+0h]
  __int64 v97; // [rsp+108h] [rbp+8h]
  int *v98; // [rsp+110h] [rbp+10h]
  __int64 v99; // [rsp+118h] [rbp+18h]
  float *v100; // [rsp+120h] [rbp+20h]
  __int64 v101; // [rsp+128h] [rbp+28h]
  int *v102; // [rsp+130h] [rbp+30h]
  __int64 v103; // [rsp+138h] [rbp+38h]
  float *v104; // [rsp+140h] [rbp+40h]
  __int64 v105; // [rsp+148h] [rbp+48h]
  struct IDeviceTarget **v106; // [rsp+150h] [rbp+50h]
  __int64 v107; // [rsp+158h] [rbp+58h]

  v87 = a3;
  v5 = 0;
  v81 = a2;
  v78 = 0;
  v6 = a2;
  OcclusionContext = CMonitorDirty::GetOcclusionContext(
                       (CLegacyRenderTarget *)((char *)this + 30816),
                       (__int64)a2,
                       *(double *)v3.m128_u64);
  *((_DWORD *)OcclusionContext + 380) = 0x7FFFFFFF;
  if ( !*((_BYTE *)this + 31272) )
  {
    CMergedRectBase<8>::Optimize((__int64)this + 30832);
  }
  v9 = *((unsigned int *)this + 7708);
  if ( this == (CLegacyRenderTarget *)-30836LL && MEMORY[0xFFFFFFFFFFFFFFFC] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v80 = *((_DWORD *)this + 7708);
    v79 = 0;
    v96 = v89;
    v89[0] = v6;
    v98 = &v79;
    v97 = 8LL;
    v100 = (float *)&v80;
    v99 = 4LL;
    v101 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Start,
      v8,
      4u,
      &v95);
  }
  v10 = (struct CVisualTree *)*((_QWORD *)this + 23);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v7,
         v8) )
  {
    v75 = 30512LL;
    if ( !*((_BYTE *)this + 30782) )
    {
      v75 = 30496LL;
    }
    v11 = (char *)this + v75;
  }
  else
  {
    v11 = (char *)this + 30496;
  }
  v12 = (CDrawingContext **)*((_QWORD *)this + 4141);
  v92 = *(_EVENT_DATA_DESCRIPTOR *)((char *)this + 33112);
  v93 = v12;
  CDesktopTree::UpdateCVIRenderTargets(v10, (struct RenderTargetInfo *)&v92, (__int64)v11);
  v13 = (CDirectFlipInfo *)*((_QWORD *)this + 2464);
  if ( v13 )
  {
    v65 = *((_DWORD *)v13 + 13);
    if ( v65 != 4 || CDirectFlipInfo::RenderingRealizationChanged(v13) )
    {
      v66 = v65 - 1;
      if ( !v66 )
      {
        if ( !CDirectFlipInfo::PresentNeeded(*((CDirectFlipInfo **)this + 2464)) )
        {
          return v5;
        }
        goto LABEL_9;
      }
      v67 = v66 - 1;
      if ( v67 )
      {
        if ( (unsigned int)(v67 - 1) <= 1 )
        {
          v68 = (CDirectFlipInfo *)*((_QWORD *)this + 2464);
          if ( *((int *)v68 + 13) < 3 )
          {
            v72 = 0x7FFFFFFF;
          }
          else
          {
            v69 = (CVisual *)*((_QWORD *)v68 + 1);
            v70 = *((_DWORD *)OcclusionContext + 374);
            v71 = (const struct CVisualTree *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v68 + 56LL))(*(_QWORD *)v68);
            v72 = CVisual::GetZ(v69, v71, v70);
            v6 = v81;
          }
          v89[0] = 0LL;
          *((_DWORD *)OcclusionContext + 380) = v72;
          DeviceTarget = CDirectFlipInfo::GetDeviceTarget(v68, v89);
          v5 = DeviceTarget;
          if ( DeviceTarget < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DeviceTarget, 0x30Eu, 0LL);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v89);
            return v5;
          }
          if ( *((float *)this + 8282) != 0.0 )
          {
            v76 = (*(__int64 (__fastcall **)(char *, __m128 *))(*((_QWORD *)v89[0] + 1) + 24LL))(
                    (char *)v89[0] + 8,
                    &v90);
            if ( IsDXGIColorSpaceHDR(*(enum DXGI_COLOR_SPACE_TYPE *)(v76 + 8)) )
            {
              (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v89[0] + 160LL))(v89[0]);
            }
          }
          v74 = CDrawingContext::PushRenderTarget(v6, v89[0]);
          v5 = v74;
          if ( v74 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v74, 0x316u, 0LL);
            if ( v89[0] )
            {
              (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v89[0] + 16LL))(v89[0]);
            }
            return v5;
          }
          v78 = 1;
          if ( v89[0] )
          {
            (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v89[0] + 16LL))(v89[0]);
          }
        }
        goto LABEL_9;
      }
    }
    dword_18044CC34 |= 2u;
    return v5;
  }
LABEL_9:
  if ( !*((_BYTE *)this + 19305) && *((_BYTE *)this + 30779) )
  {
    v52 = *((_DWORD *)this + 30);
    v92 = *(_EVENT_DATA_DESCRIPTOR *)&_xmm.r;
    v90.m128_u64[0] = 0LL;
    v53 = (float)*((int *)this + 31);
    v90.m128_f32[2] = (float)v52;
    v90.m128_f32[3] = v53;
    v54 = CDrawingContext::PushGpuClipRectInternal((__int64)v6, 0LL, &v90, 1, 1);
    v5 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x32Bu, 0LL);
      goto LABEL_46;
    }
    v5 = (**((__int64 (__fastcall ***)(__int64, _EVENT_DATA_DESCRIPTOR *))v6 + 2))((__int64)v6 + 16, &v92);
    CBaseClipStack::Pop((CDrawingContext *)((char *)v6 + 3112));
    --*(_QWORD *)(*((_QWORD *)v6 + 94) - 184LL);
    *((_BYTE *)v6 + 8065) = 1;
    if ( (v5 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x333u, 0LL);
      goto LABEL_46;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 112LL))(
      *((_QWORD *)this + 25) + 24LL,
      0LL);
    *((_BYTE *)this + 33520) = 1;
    CMonitorDirty::SetFullTightDirtyRegion((CLegacyRenderTarget *)((char *)this + 30816));
    *((_BYTE *)this + 30779) = 0;
  }
  v14 = *(__int64 (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 208LL);
  if ( (char *)v14 == (char *)&CLegacyRenderTarget::GetClearMode )
  {
    v15 = (CDirectFlipInfo *)*((_QWORD *)this + 2464);
    v16 = 0;
    if ( v15 )
    {
      v16 = *((_DWORD *)v15 + 13);
      if ( v16 == 4 && !CDirectFlipInfo::RenderingRealizationChanged(v15) )
      {
        v16 = 2;
      }
    }
    v79 = v16 < 3;
  }
  else
  {
    v79 = v14(this);
  }
  v17 = *(bool (__fastcall **)(CLegacyRenderTarget *))(*((_QWORD *)this + 11) + 40LL);
  v18 = (CLegacyRenderTarget *)((char *)this + 88);
  if ( v17 == CLegacyRenderTarget::UseSuperSample )
  {
    v19 = CLegacyRenderTarget::UseSuperSample(v18);
  }
  else
  {
    v19 = v17(v18);
  }
  v21 = (float *)((char *)this + 30844);
  v22 = (float *)((char *)this + 16 * v9 + 30836);
  v77 = v19;
  while ( 1 )
  {
    v23 = v21 - 2;
    if ( v21 - 2 == v22 )
    {
      break;
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      v59 = *((_DWORD *)v21 + 1);
      v60 = *v21;
      v96 = (struct IDeviceTarget **)&v80;
      LODWORD(v89[0]) = v59;
      v61 = *((_DWORD *)v21 - 1);
      v98 = &v82;
      v100 = &v83;
      v85 = v60;
      v62 = *v23;
      v102 = &v84;
      v104 = &v85;
      v106 = v89;
      v82 = 0;
      v80 = 0;
      v84 = v61;
      v83 = v62;
      v97 = 4LL;
      v99 = 4LL;
      v101 = 4LL;
      v103 = 4LL;
      v105 = 4LL;
      v107 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_DIRTYREGIONEVENT,
        v20,
        7u,
        &v95);
    }
    v24 = v21[1] - *(v21 - 1);
    v25 = *v21 - *v23;
    v91 = 0LL;
    dword_18044CC48 += (int)(float)(v24 * v25);
    v26 = *v23;
    v6 = v81;
    v27 = (struct CVisualTree *)*((_QWORD *)this + 14);
    v90.m128_u64[0] = __PAIR64__(*((_DWORD *)v21 - 1), LODWORD(v26));
    v90.m128_u64[1] = *(_QWORD *)v21;
    v28 = CDrawingContext::DrawVisualTree(v81, v27, v90.m128_f32, OcclusionContext, v79, v77, 0LL);
    v5 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x351u, 0LL);
      goto LABEL_46;
    }
    v29 = *((_QWORD *)this + 11);
    *(_OWORD *)v89 = 0LL;
    v90 = 0LL;
    v30 = *(const struct CMILMatrix *(__fastcall **)(CLegacyRenderTarget *__hidden))(v29 + 64);
    if ( v30 == CLegacyRenderTarget::GetDeviceTransform )
    {
      Transform = CMonitorTransform::GetTransform(
                    (CLegacyRenderTarget *)((char *)this + 30488),
                    *((_BYTE *)this + 19305));
    }
    else
    {
      Transform = v30((CLegacyRenderTarget *)((char *)this + 88));
    }
    v32 = (__int64)Transform;
    v33 = (char)(4 * *((_BYTE *)Transform + 64)) >> 6;
    if ( v33 <= 0 )
    {
      if ( v33 < 0 )
      {
        goto LABEL_25;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v32)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v32 - 1.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v32 + 20) - 1.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(v32 + 64) |= 0x30u;
LABEL_25:
        v35 = (__m128i)*(unsigned int *)(v32 + 48);
        v37 = (__m128i)*(unsigned int *)(v32 + 52);
        v34 = v35;
        *(float *)v34.m128i_i32 = *(float *)v35.m128i_i32 + *(v21 - 2);
        *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 + *v21;
        v36 = v37;
        *(float *)v36.m128i_i32 = *(float *)v37.m128i_i32 + *(v21 - 1);
        *(float *)v37.m128i_i32 = *(float *)v37.m128i_i32 + v21[1];
        goto LABEL_26;
      }
      *(_BYTE *)(v32 + 64) = *(_BYTE *)(v32 + 64) & 0xCF | 0x10;
    }
    if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v32) )
    {
      v3 = (__m128)*(unsigned int *)v55;
      v34 = (__m128i)v3;
      v56 = v55[13];
      v36 = (__m128i)*((unsigned int *)v55 + 5);
      v35 = (__m128i)v3;
      v37 = v36;
      *(float *)v36.m128i_i32 = (float)(*(float *)v36.m128i_i32 * *(v21 - 1)) + v56;
      *(float *)v34.m128i_i32 = (float)(v3.m128_f32[0] * *(v21 - 2)) + v55[12];
      *(float *)v35.m128i_i32 = (float)(v3.m128_f32[0] * *v21) + v55[12];
      *(float *)v37.m128i_i32 = (float)(*(float *)v37.m128i_i32 * v21[1]) + v56;
      if ( v3.m128_f32[0] <= 0.0 || v55[5] <= 0.0 )
      {
        if ( *(float *)v34.m128i_i32 > *(float *)v35.m128i_i32 )
        {
          v57 = v34;
          v34 = v35;
          v35 = v57;
        }
        if ( *(float *)v36.m128i_i32 > *(float *)v37.m128i_i32 )
        {
          v58 = v36;
          v36 = v37;
          v37 = v58;
        }
      }
    }
    else
    {
      CMILMatrix::Transform2DRectToPerspective(
        (CMILMatrix *)v55,
        (const struct D2D_RECT_F *)(v21 - 2),
        (struct D2D_POINT_2F *const)&v95);
      v92.Ptr = 4LL;
      *(_QWORD *)&v92.Size = &v95;
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        v90.m128_f32,
        &v92.Ptr);
      v34 = (__m128i)v90.m128_u32[0];
      v37 = (__m128i)v90.m128_u32[3];
      v35 = (__m128i)v90.m128_u32[2];
      v36 = (__m128i)v90.m128_u32[1];
    }
LABEL_26:
    if ( (_mm_cvtsi128_si32(v34) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v3.m128_f32[0] = (float)(int)*(float *)v34.m128i_i32 - *(float *)v34.m128i_i32;
      v38 = (int)*(float *)v34.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v3, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      *(float *)v89 = *(float *)v34.m128i_i32 + 6291456.25;
      v38 = (int)(LODWORD(v89[0]) << 10) >> 11;
    }
    v39 = (__m128)v34;
    v39.m128_f32[0] = *(float *)v34.m128i_i32 - (float)v38;
    v40 = _mm_and_ps(v39, (__m128)(unsigned int)_xmm);
    if ( v40.m128_f32[0] > 0.00390625 )
    {
      v38 = CFloatFPU::FloorSat(*(float *)v34.m128i_i32);
    }
    LODWORD(v88) = v38;
    if ( (_mm_cvtsi128_si32(v36) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v40.m128_f32[0] = (float)(int)*(float *)v36.m128i_i32 - *(float *)v36.m128i_i32;
      v41 = (int)*(float *)v36.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v40, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      *(float *)v89 = *(float *)v36.m128i_i32 + 6291456.25;
      v41 = (int)(LODWORD(v89[0]) << 10) >> 11;
    }
    v42 = (__m128)v36;
    v42.m128_f32[0] = *(float *)v36.m128i_i32 - (float)v41;
    v43 = _mm_and_ps(v42, (__m128)(unsigned int)_xmm);
    if ( v43.m128_f32[0] > 0.00390625 )
    {
      v41 = CFloatFPU::FloorSat(*(float *)v36.m128i_i32);
    }
    DWORD1(v88) = v41;
    if ( (_mm_cvtsi128_si32(v35) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v43.m128_f32[0] = (float)(int)*(float *)v35.m128i_i32 - *(float *)v35.m128i_i32;
      v44 = (int)*(float *)v35.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v43, (__m128)LODWORD(FLOAT_N0_5)));
    }
    else
    {
      *(float *)v89 = *(float *)v35.m128i_i32 + 6291456.25;
      v44 = (int)(LODWORD(v89[0]) << 10) >> 11;
    }
    v45 = (__m128)v35;
    v45.m128_f32[0] = *(float *)v35.m128i_i32 - (float)v44;
    v46 = _mm_and_ps(v45, (__m128)(unsigned int)_xmm);
    if ( v46.m128_f32[0] > 0.00390625 )
    {
      v44 = CFloatFPU::CeilingSat(*(float *)v35.m128i_i32);
    }
    DWORD2(v88) = v44;
    if ( (_mm_cvtsi128_si32(v37) & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v46.m128_f32[0] = (float)(int)*(float *)v37.m128i_i32 - *(float *)v37.m128i_i32;
      v64.m128_f32[0] = FLOAT_N0_5;
      v47 = (int)*(float *)v37.m128i_i32 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v46, v64));
    }
    else
    {
      *(float *)v89 = *(float *)v37.m128i_i32 + 6291456.25;
      v47 = (int)(LODWORD(v89[0]) << 10) >> 11;
    }
    v48 = (__m128)v37;
    v48.m128_f32[0] = *(float *)v37.m128i_i32 - (float)v47;
    v3 = _mm_and_ps(v48, (__m128)(unsigned int)_xmm);
    if ( v3.m128_f32[0] > 0.00390625 )
    {
      v47 = CFloatFPU::CeilingSat(*(float *)v37.m128i_i32);
    }
    HIDWORD(v88) = v47;
    v49 = *((_QWORD *)this + 25) + 24LL;
    *(_OWORD *)v89 = v88;
    (*(void (__fastcall **)(__int64, struct IDeviceTarget **))(*(_QWORD *)v49 + 112LL))(v49, v89);
    v50 = (__int64)v87;
    *((_BYTE *)this + 33520) = 1;
    if ( v50 )
    {
      v63 = CComposeTop::SubtractOverdraw(v50, (__int64)(v21 - 2));
      v5 = v63;
      if ( v63 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v63, 0x359u, 0LL);
        goto LABEL_46;
      }
    }
    v21 += 4;
  }
  v6 = v81;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v87 = v81;
    v93 = &v87;
    v94 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_RENDEREVENT_Stop,
      v20,
      2u,
      &v92);
  }
LABEL_46:
  if ( v78 )
  {
    CDrawingContext::PopRenderTargetInternal(v6, 0LL, v20);
  }
  return v5;
}
